/*
 * XREFs of ??0CFrameModule@@QEAA@XZ @ 0x180083404
 * Callers:
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18000B6A8 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??0CPreviewThumbnail@@QEAA@XZ @ 0x18001CBC0 (--0CPreviewThumbnail@@QEAA@XZ.c)
 *     ??0SyncProviderRecycleBinsContainer@@QEAA@XZ @ 0x18001D80C (--0SyncProviderRecycleBinsContainer@@QEAA@XZ.c)
 *     ??$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001EC40 (--$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01.c)
 *     ??$FrameModule_CreateImpl@VCPreviewTitleArea@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001ED54 (--$FrameModule_CreateImpl@VCPreviewTitleArea@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01.c)
 *     ??$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001EE6C (--$FrameModule_CreateImpl@VCPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@.c)
 *     ??0CReadingPaneModule@@QEAA@XZ @ 0x18001F524 (--0CReadingPaneModule@@QEAA@XZ.c)
 *     ??$FrameModule_CreateImpl@VCProperTreeModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180083070 (--$FrameModule_CreateImpl@VCProperTreeModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV0.c)
 *     ??$FrameModule_CreateImpl@VCInfoPane@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800A9078 (--$FrameModule_CreateImpl@VCInfoPane@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z.c)
 *     ??$FrameModule_CreateImpl@VCCommandModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800CC6CC (--$FrameModule_CreateImpl@VCCommandModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@.c)
 *     ??$FrameModule_CreateImpl@VCInfoBarHostModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800CC7E0 (--$FrameModule_CreateImpl@VCInfoBarHostModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV.c)
 *     ??$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800FBE10 (--$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PE.c)
 *     ??$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800FD250 (--$FrameModule_CreateImpl@VCSaveDialogPreviewMetadata@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAK.c)
 *     ??0CSaveControlsModule@@QEAA@XZ @ 0x1800FE2AC (--0CSaveControlsModule@@QEAA@XZ.c)
 *     ??0CAppControlsModule@@QEAA@XZ @ 0x1800FE3FC (--0CAppControlsModule@@QEAA@XZ.c)
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1801A1374 (--$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 *     ??$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803F1BEC (--$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180083458 (--0CElementWithSite@@QEAA@XZ.c)
 */

CFrameModule *__fastcall CFrameModule::CFrameModule(CFrameModule *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CFrameModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CFrameModule::`vftable'{for `IFrameModule'};
  return this;
}
