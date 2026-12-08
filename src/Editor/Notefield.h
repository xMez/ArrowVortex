#pragma once

#include <Editor/Common.h>

namespace Vortex {

struct Notefield {
    static void create(XmrNode& settings);
    static void destroy();

    virtual void saveSettings(XmrNode& settings) = 0;

    /// Called by the editor when changes were made to the simfile.
    virtual void onChanges(int changes) = 0;

    virtual void setBgAlpha(int percent) = 0;
    virtual int getBgAlpha() = 0;

    virtual void draw() = 0;

    virtual void drawGhostNote(const Note& n) = 0;

    virtual void toggleShowWaveform() = 0;
    virtual void toggleShowBeatLines() = 0;
    virtual void toggleShowBeatLinesSnap() = 0;
    virtual void toggleShowBeatLinesColor() = 0;
    virtual void toggleShowBeatLinesHover() = 0;
    virtual void toggleShowNotes() = 0;
    virtual void toggleShowSongPreview() = 0;
    virtual void setVisualSyncBeatline(bool value) = 0;

    virtual bool hasShowWaveform() = 0;
    virtual bool hasShowBeatLines() = 0;
    virtual bool hasShowBeatLinesSnap() = 0;
    virtual bool hasShowBeatLinesColor() = 0;
    virtual bool hasShowBeatLinesHover() = 0;
    virtual bool hasVisualSyncBeatline() = 0;
    virtual bool hasShowNotes() = 0;
    virtual bool hasShowSongPreview() = 0;

    virtual bool needVisualSyncBeatlines() = 0;

    /// Side-by-side view: shows a second, read-only chart next to the chart
    /// that is being edited. Only charts with the same style are shown.
    virtual void toggleShowCompareChart() = 0;
    virtual bool hasShowCompareChart() = 0;

    /// Sets the chart that is shown side-by-side, and enables the view.
    virtual void setCompareChart(const Chart* chart) = 0;

    /// Returns the chart that is currently shown side-by-side, or null.
    virtual const Chart* getCompareChart() = 0;

    /// Shows the next (dir > 0) or previous (dir < 0) chart side-by-side.
    virtual void cycleCompareChart(int dir) = 0;

    /// Opens the side-by-side chart for editing, and shows the chart that was
    /// being edited side-by-side instead.
    virtual void swapWithCompareChart() = 0;

    /// Returns true if the given position is over the side-by-side notefield.
    virtual bool isMouseOverCompareField(int x, int y) = 0;
};

extern Notefield* gNotefield;

};  // namespace Vortex