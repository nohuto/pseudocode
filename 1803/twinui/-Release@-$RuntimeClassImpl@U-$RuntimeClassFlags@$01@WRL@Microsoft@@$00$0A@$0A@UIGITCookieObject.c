/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCookieObject@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002FE70
 * Callers:
 *     ??$MakeAndInitialize@VCGITCookieObject@@UIGITCookieObject@@PEAUIGlobalInterfaceTable@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIGITCookieObject@@$$QEAPEAUIGlobalInterfaceTable@@AEAPEAUIUnknown@@@Z @ 0x18001B6E0 (--$MakeAndInitialize@VCGITCookieObject@@UIGITCookieObject@@PEAUIGlobalInterfaceTable@@AEAPEAUIUn.c)
 *     ??_GCGITCallbackArray@@UEAAPEAXI@Z @ 0x18002FA60 (--_GCGITCallbackArray@@UEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x180042EAC (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGITCookieObject@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180074B90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGI_ea_180074B90.c)
 * Callees:
 *     ??_GCGITCookieObject@@UEAAPEAXI@Z @ 0x180056980 (--_GCGITCookieObject@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  CGITCookieObject *v3; // r10
  void *(__fastcall *v4)(CGITCookieObject *__hidden, unsigned int); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 44), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(void *(__fastcall **)(CGITCookieObject *__hidden, unsigned int))(*(_QWORD *)v3 + 40LL);
      v5 = v2 + 1;
      if ( v4 == CGITCookieObject::`scalar deleting destructor' )
        CGITCookieObject::`scalar deleting destructor'(v3, v5);
      else
        v4(v3, v5);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
