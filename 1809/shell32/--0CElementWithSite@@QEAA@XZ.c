/*
 * XREFs of ??0CElementWithSite@@QEAA@XZ @ 0x180077710
 * Callers:
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x180003670 (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x1800061F0 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x1800062E4 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x1800188F0 (--0CReadingPaneModuleInner@@QEAA@XZ.c)
 *     ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x180018C58 (--0CPreviewTitleAreaInner@@QEAA@XZ.c)
 *     ??0CDUISizerElement@@QEAA@XZ @ 0x1800774DC (--0CDUISizerElement@@QEAA@XZ.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x18007765C (--0CTemplateBackground@@QEAA@XZ.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x1800776BC (--0CFrameModule@@QEAA@XZ.c)
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x180096FD4 (--0CPreviewMetadataInner@@QEAA@XZ.c)
 *     ?Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800C68B0 (-Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??0CInfoPaneInner@@QEAA@XZ @ 0x1800C6E9C (--0CInfoPaneInner@@QEAA@XZ.c)
 *     ??0CProperTreeModuleInner@@QEAA@XZ @ 0x1800D0E9C (--0CProperTreeModuleInner@@QEAA@XZ.c)
 *     ??0CCommandModuleInner@@QEAA@XZ @ 0x1800D1174 (--0CCommandModuleInner@@QEAA@XZ.c)
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x1800D1C08 (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x1800DED28 (--0CSplitButton@@QEAA@XZ.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x180100078 (--0CControlPanelPage@@QEAA@XZ.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x180105BC0 (--0ViewControl@@QEAA@XZ.c)
 *     ??0CXElementModuleInner@@QEAA@XZ @ 0x18019F8DC (--0CXElementModuleInner@@QEAA@XZ.c)
 *     ??0CSearchPageText@@QEAA@XZ @ 0x1803FD718 (--0CSearchPageText@@QEAA@XZ.c)
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1803FE10C (--0CBarrierPage@@QEAA@XZ.c)
 *     ??0COtherUsersBarrierPage@@QEAA@XZ @ 0x1803FF630 (--0COtherUsersBarrierPage@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180531AD8 (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

CElementWithSite *__fastcall CElementWithSite::CElementWithSite(CElementWithSite *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  return this;
}
