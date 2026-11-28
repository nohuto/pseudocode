/*
 * XREFs of ??1CElementWithSite@@MEAA@XZ @ 0x18006C80C
 * Callers:
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x180008480 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x18000DCDC (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??_GCStatusBarModule@@UEAAPEAXI@Z @ 0x18000DF00 (--_GCStatusBarModule@@UEAAPEAXI@Z.c)
 *     ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x18000E69C (--1CPreviewThumbnailInner@@MEAA@XZ.c)
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x18000F0BC (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x180011A98 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??_ECPreviewMetadata@@MEAAPEAXI@Z @ 0x180020D10 (--_ECPreviewMetadata@@MEAAPEAXI@Z.c)
 *     ??_GCPreviewTitleArea@@MEAAPEAXI@Z @ 0x1800210B0 (--_GCPreviewTitleArea@@MEAAPEAXI@Z.c)
 *     ??_GCInfoPaneInner@@MEAAPEAXI@Z @ 0x18006AA20 (--_GCInfoPaneInner@@MEAAPEAXI@Z.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18006AB78 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??_GCInfoPane@@UEAAPEAXI@Z @ 0x18006AE20 (--_GCInfoPane@@UEAAPEAXI@Z.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x18006C294 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??_ECInfoBarHostModuleInner@@UEAAPEAXI@Z @ 0x18006C580 (--_ECInfoBarHostModuleInner@@UEAAPEAXI@Z.c)
 *     ??_GCProperTreeModule@@UEAAPEAXI@Z @ 0x18006E4B0 (--_GCProperTreeModule@@UEAAPEAXI@Z.c)
 *     ??_GCInfoBarHostModule@@UEAAPEAXI@Z @ 0x18006E530 (--_GCInfoBarHostModule@@UEAAPEAXI@Z.c)
 *     ??_GCCommandModule@@UEAAPEAXI@Z @ 0x18006E5C0 (--_GCCommandModule@@UEAAPEAXI@Z.c)
 *     ??_GViewControl@@UEAAPEAXI@Z @ 0x1800B23C0 (--_GViewControl@@UEAAPEAXI@Z.c)
 *     ??_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z @ 0x1800B2A90 (--_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1800B78A8 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??_ECSplitButton@@UEAAPEAXI@Z @ 0x1800C45C0 (--_ECSplitButton@@UEAAPEAXI@Z.c)
 *     ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z @ 0x1800DB2F0 (--_ECControlPanelCategoryModule@@MEAAPEAXI@Z.c)
 *     ??_GCControlPanelNavModule@@MEAAPEAXI@Z @ 0x18015C860 (--_GCControlPanelNavModule@@MEAAPEAXI@Z.c)
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x1802957A4 (--1CControlPanelNavModuleInner@@MEAA@XZ.c)
 *     ??_GCControlPanelPage@@UEAAPEAXI@Z @ 0x1802958F0 (--_GCControlPanelPage@@UEAAPEAXI@Z.c)
 *     ??1CXElementModuleInner@@MEAA@XZ @ 0x1803853C0 (--1CXElementModuleInner@@MEAA@XZ.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x18038F5C0 (--1CSearchPageText@@EEAA@XZ.c)
 *     ??1CBarrierPage@@MEAA@XZ @ 0x1803900A0 (--1CBarrierPage@@MEAA@XZ.c)
 *     ??_GCOtherUsersBarrierPage@@UEAAPEAXI@Z @ 0x1803910D0 (--_GCOtherUsersBarrierPage@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CElementWithSite::~CElementWithSite(CElementWithSite *this)
{
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
