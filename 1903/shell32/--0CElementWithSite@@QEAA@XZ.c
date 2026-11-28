/*
 * XREFs of ??0CElementWithSite@@QEAA@XZ @ 0x180083458
 * Callers:
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18000B794 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18000B888 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0CPreviewThumbnailInner@@QEAA@XZ @ 0x180010684 (--0CPreviewThumbnailInner@@QEAA@XZ.c)
 *     ??0CPreviewTitleAreaInner@@QEAA@XZ @ 0x1800109F8 (--0CPreviewTitleAreaInner@@QEAA@XZ.c)
 *     ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x18001C690 (--0CReadingPaneModuleInner@@QEAA@XZ.c)
 *     ??0CDUISizerElement@@QEAA@XZ @ 0x180083224 (--0CDUISizerElement@@QEAA@XZ.c)
 *     ??0CTemplateBackground@@QEAA@XZ @ 0x1800833A4 (--0CTemplateBackground@@QEAA@XZ.c)
 *     ??0CFrameModule@@QEAA@XZ @ 0x180083404 (--0CFrameModule@@QEAA@XZ.c)
 *     ??0CInfoPaneInner@@QEAA@XZ @ 0x1800A95B8 (--0CInfoPaneInner@@QEAA@XZ.c)
 *     ?Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800AA81C (-Create@CPreviewBackground@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ??0CPreviewMetadataInner@@QEAA@XZ @ 0x1800B0284 (--0CPreviewMetadataInner@@QEAA@XZ.c)
 *     ??0CProperTreeModuleInner@@QEAA@XZ @ 0x1800CBCEC (--0CProperTreeModuleInner@@QEAA@XZ.c)
 *     ??0CCommandModuleInner@@QEAA@XZ @ 0x1800CBFB0 (--0CCommandModuleInner@@QEAA@XZ.c)
 *     ??0CInfoBarHostModuleInner@@QEAA@XZ @ 0x1800CC9D4 (--0CInfoBarHostModuleInner@@QEAA@XZ.c)
 *     ??0CSplitButton@@QEAA@XZ @ 0x1800E0B94 (--0CSplitButton@@QEAA@XZ.c)
 *     ??0CControlPanelPage@@QEAA@XZ @ 0x1800F6B10 (--0CControlPanelPage@@QEAA@XZ.c)
 *     ??0ViewControl@@QEAA@XZ @ 0x1800FD80C (--0ViewControl@@QEAA@XZ.c)
 *     ??0CXElementModuleInner@@QEAA@XZ @ 0x1801A158C (--0CXElementModuleInner@@QEAA@XZ.c)
 *     ??0CSearchPageText@@QEAA@XZ @ 0x1803FD408 (--0CSearchPageText@@QEAA@XZ.c)
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1803FDDFC (--0CBarrierPage@@QEAA@XZ.c)
 *     ??0COtherUsersBarrierPage@@QEAA@XZ @ 0x1803FF2F0 (--0COtherUsersBarrierPage@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180533B88 (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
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
