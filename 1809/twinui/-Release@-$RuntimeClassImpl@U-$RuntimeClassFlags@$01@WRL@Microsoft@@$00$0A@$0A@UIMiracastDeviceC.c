/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMiracastDeviceChallenge@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180008DD0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIResourceMapperResult@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800BB380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIResourceMapperR.c)
 *     ??$Make@VExternalResourceMapperResult@@PEAUIResourceMapperResult@Feedback@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VExternalResourceMapperResult@@@12@$$QEAPEAUIResourceMapperResult@Feedback@Internal@Windows@@@Z @ 0x180227020 (--$Make@VExternalResourceMapperResult@@PEAUIResourceMapperResult@Feedback@Internal@Windows@@@Det.c)
 *     ?GetAt@?$AgileObjectArray@VResourceMapperResult@Feedback@Internal@Windows@@VExternalResourceMapperResult@@@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180227260 (-GetAt@-$AgileObjectArray@VResourceMapperResult@Feedback@Internal@Windows@@VExternalResourceMapp.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800A6364 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMiracastDeviceChallenge,Microsoft::WRL::FtmBase>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r10

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 44), a2);
  if ( !v2 )
  {
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, v2 + 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
