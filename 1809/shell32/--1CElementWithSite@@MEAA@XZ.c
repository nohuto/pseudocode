/*
 * XREFs of ??1CElementWithSite@@MEAA@XZ @ 0x1800DC634
 * Callers:
 *     ??_ECAppControlsModule@@UEAAPEAXI@Z @ 0x1800DC470 (--_ECAppControlsModule@@UEAAPEAXI@Z.c)
 *     ??_ECSplitButton@@UEAAPEAXI@Z @ 0x1800DED90 (--_ECSplitButton@@UEAAPEAXI@Z.c)
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x1800E7300 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1800FC814 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??_GCCommandModule@@UEAAPEAXI@Z @ 0x180101990 (--_GCCommandModule@@UEAAPEAXI@Z.c)
 *     ??_GCInfoBarHostModule@@UEAAPEAXI@Z @ 0x180101A00 (--_GCInfoBarHostModule@@UEAAPEAXI@Z.c)
 *     ??_ECInfoBarHostModuleInner@@UEAAPEAXI@Z @ 0x180101A70 (--_ECInfoBarHostModuleInner@@UEAAPEAXI@Z.c)
 *     ??_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z @ 0x180105410 (--_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z.c)
 *     ??_GViewControl@@UEAAPEAXI@Z @ 0x180105C20 (--_GViewControl@@UEAAPEAXI@Z.c)
 *     ??_GCProperTreeModule@@UEAAPEAXI@Z @ 0x1801094B0 (--_GCProperTreeModule@@UEAAPEAXI@Z.c)
 *     ??_ECControlPanelCategoryModule@@MEAAPEAXI@Z @ 0x18019F990 (--_ECControlPanelCategoryModule@@MEAAPEAXI@Z.c)
 *     ??_GCControlPanelNavModule@@MEAAPEAXI@Z @ 0x18019FA00 (--_GCControlPanelNavModule@@MEAAPEAXI@Z.c)
 *     ??_GCStatusBarModule@@UEAAPEAXI@Z @ 0x18019FA70 (--_GCStatusBarModule@@UEAAPEAXI@Z.c)
 *     ??_GCInfoPane@@UEAAPEAXI@Z @ 0x18019FAB0 (--_GCInfoPane@@UEAAPEAXI@Z.c)
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x1802F0E38 (--1CControlPanelNavModuleInner@@MEAA@XZ.c)
 *     ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x1803E6258 (--1CPreviewThumbnailInner@@MEAA@XZ.c)
 *     ??_ECPreviewMetadata@@MEAAPEAXI@Z @ 0x1803E7E00 (--_ECPreviewMetadata@@MEAAPEAXI@Z.c)
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ @ 0x1803EB7D0 (--1CPreviewTitleAreaInner@@MEAA@XZ.c)
 *     ??_GCPreviewTitleArea@@MEAAPEAXI@Z @ 0x1803EB9C0 (--_GCPreviewTitleArea@@MEAAPEAXI@Z.c)
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x1803ED724 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1803EFFC4 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??_GCInfoPaneInner@@MEAAPEAXI@Z @ 0x1803F1DE0 (--_GCInfoPaneInner@@MEAAPEAXI@Z.c)
 *     ??1CXElementModuleInner@@MEAA@XZ @ 0x1803F21E0 (--1CXElementModuleInner@@MEAA@XZ.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x1803F9258 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x1803FA2F0 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x1803FD774 (--1CSearchPageText@@EEAA@XZ.c)
 *     ??1CBarrierPage@@MEAA@XZ @ 0x1803FE2FC (--1CBarrierPage@@MEAA@XZ.c)
 *     ??_GCOtherUsersBarrierPage@@UEAAPEAXI@Z @ 0x1803FF6A0 (--_GCOtherUsersBarrierPage@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CElementWithSite::~CElementWithSite(CElementWithSite *this)
{
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
