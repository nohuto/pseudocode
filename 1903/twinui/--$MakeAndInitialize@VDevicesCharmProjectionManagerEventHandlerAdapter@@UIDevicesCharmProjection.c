/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmProjectionManagerEventHandlerAdapter@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@AEAPEAUIDevicesCharmProjectionManagerEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@AEAPEAUIDevicesCharmProjectionManagerEventHandler@@@Z @ 0x1803938A4
 * Callers:
 *     ?RegisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UEAAJPEAUIDevicesCharmProjectionManagerEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x1803955A0 (-RegisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UEAAJPEAUIDevicesCharmProject.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180393B38 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManagerEventHa.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandler * &>(
        IDevicesCharmProjectionManagerEventHandlerAdapter **result,
        IUnknown **<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase> *v4; // rax
  CAutoHandle<HBITMAP__ *> *v5; // rbx
  int v6; // edi
  AgileReferenceOptions v7; // edx
  AgileGitPtr *v8; // rcx

  *result = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase> *)operator new(0x38uLL, &std::nothrow);
  v5 = (CAutoHandle<HBITMAP__ *> *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase>(v4);
    v5->_obj = (HBITMAP__ *)DevicesCharmProjectionManagerEventHandlerAdapter::`vftable'{for `IDevicesCharmProjectionManagerEventHandlerAdapter'};
    v5[1]._obj = (HBITMAP__ *)Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    Microsoft::WRL::WeakRef::WeakRef(v5 + 6);
    v6 = AgileGitPtr::Initialize(v8, v7, &GUID_96466650_5aa4_4148_9851_4001554daae8, *<args_0>);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(CAutoHandle<HBITMAP__ *> *, GUID *, IDevicesCharmProjectionManagerEventHandlerAdapter **))v5->_obj)(
             v5,
             &GUID_8813377b_4451_440f_ac11_80a44c9e049c,
             result);
    if ( v5 )
      (*((void (__fastcall **)(CAutoHandle<HBITMAP__ *> *))v5->_obj + 2))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
