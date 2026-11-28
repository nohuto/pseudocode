/*
 * XREFs of ??0CElementWithSite@@QEAA@XZ @ 0x18006C984
 * Callers:
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18000838C (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x18000DC1C (--0CPreviewTitleAreaInner@@QEAA@XZ.c)
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x18000E78C (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x18000F16C (--0CReadingPaneModuleInner@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18001194C (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CInfoPaneInner@@QEAA@XZ @ 0x18006AA90 (--0CInfoPaneInner@@QEAA@XZ.c)
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x18006ACFC (--0CPreviewMetadataInner@@QEAA@XZ.c)
 *     ??0CCommandModuleInner@@QEAA@XZ @ 0x18006C3E4 (--0CCommandModuleInner@@QEAA@XZ.c)
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x18006C5FC (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x18006D028 (--0CTemplateBackground@@QEAA@XZ.c)
 *     ??0CDUISizerElement@@QEAA@XZ @ 0x18006D528 (--0CDUISizerElement@@QEAA@XZ.c)
 *     ??0CProperTreeModuleInner@@QEAA@XZ @ 0x18006EF64 (--0CProperTreeModuleInner@@QEAA@XZ.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x180071728 (--0CFrameModule@@QEAA@XZ.c)
 *     ?Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18009F140 (-Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x1800B2430 (--0ViewControl@@QEAA@XZ.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x1800C4654 (--0CSplitButton@@QEAA@XZ.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x1800D51E4 (--0CControlPanelPage@@QEAA@XZ.c)
 *     ??0CXElementModuleInner@@QEAA@XZ @ 0x18015C7A0 (--0CXElementModuleInner@@QEAA@XZ.c)
 *     ??0CSearchPageText@@QEAA@XZ @ 0x18038F56C (--0CSearchPageText@@QEAA@XZ.c)
 *     ??0CBarrierPage@@QEAA@XZ @ 0x18038FEE8 (--0CBarrierPage@@QEAA@XZ.c)
 *     ??0COtherUsersBarrierPage@@QEAA@XZ @ 0x180391064 (--0COtherUsersBarrierPage@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1804B6A48 (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

CElementWithSite *__fastcall CElementWithSite::CElementWithSite(CElementWithSite *this)
{
  DirectUI::Element::Element(this);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CPreviewBackground::`vftable';
  return this;
}
