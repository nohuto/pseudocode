/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x1801CD350
 * Callers:
 *     ??$MakeAndInitialize@VCDCompCustomPaintThumbnail@@V1@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompCustomPaintThumbnail@@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801CB894 (--$MakeAndInitialize@VCDCompCustomPaintThumbnail@@V1@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags.c)
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompDesktopThumbnail@@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801CB9B0 (--$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEA.c)
 *     ??$MakeAndInitialize@VCEmptyThumbnail@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCEmptyThumbnail@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801CBFA0 (--$MakeAndInitialize@VCEmptyThumbnail@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwi.c)
 *     ??$MakeAndInitialize@VCSolidColorThumbnail@@V1@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCSolidColorThumbnail@@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801CC0A0 (--$MakeAndInitialize@VCSolidColorThumbnail@@V1@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0CDCompAbstractThumbnail@@IEAA@XZ @ 0x1801CD440 (--0CDCompAbstractThumbnail@@IEAA@XZ.c)
 */

CDCompAbstractThumbnail *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>(
        CDCompAbstractThumbnail *a1)
{
  __int64 v2; // rcx

  CDCompAbstractThumbnail::CDCompAbstractThumbnail(a1);
  *(_DWORD *)(v2 + 588) = 1;
  *(_QWORD *)v2 = &CSolidColorThumbnail::`vftable';
  *(_QWORD *)(v2 + 24) = &CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
  *(_QWORD *)(v2 + 32) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
