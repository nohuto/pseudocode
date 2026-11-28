/*
 * XREFs of ??$MakeAndInitialize@VCLockScreenApplicationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802A7944
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCLockScreenApplicationManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A7BD0 (-CreateInstance@-$SimpleClassFactory@VCLockScreenApplicationManager@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCLockScreenApplicationManagerBase@@UILockScreenContentionFlyout@@@WRL@Microsoft@@QEAA@XZ @ 0x1802A79E8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCLockScreenApplicationManagerBase@@UI.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLockScreenApplicationManager,IUnknown,>(
        IUnknown **result)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout> *v2; // rax
  _QWORD *v3; // rbx
  unsigned int v4; // edi

  *result = 0LL;
  v2 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout> *)operator new(0x50uLL, &std::nothrow);
  v3 = &v2->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CLockScreenApplicationManagerBase>,ILockScreenContentionFlyout>::Microsoft::WRL::Details::Selector<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CLockScreenApplicationManagerBase>,ILockScreenContentionFlyout> >::CLockScreenApplicationManagerBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ILockScreenApplicationManager,ILockScreenApplicationUtil,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenApplicationManager,ILockScreenApplicationUtil,Microsoft::WRL::FtmBase>::ILockScreenApplicationManager::IUnknown::__vftable;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>(v2);
    *v3 = CLockScreenApplicationManager::`vftable'{for `Microsoft::WRL::Details::Selector<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CLockScreenApplicationManagerBase>,ILockScreenContentionFlyout>>'};
    v3[1] = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CLockScreenApplicationManagerBase,ILockScreenContentionFlyout>::`vftable'{for `ILockScreenApplicationUtil'};
    v3[2] = CLockScreenApplicationManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v3[8] = CLockScreenApplicationManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILockScreenContentionFlyout>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CLockScreenApplicationManagerBase>,ILockScreenContentionFlyout>>'};
    v4 = ((__int64 (__fastcall *)(_QWORD *, GUID *, IUnknown **))CLockScreenApplicationManager::`vftable'{for `Microsoft::WRL::Details::Selector<CLockScreenApplicationManagerBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CLockScreenApplicationManagerBase>,ILockScreenContentionFlyout>>'}[0])(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           result);
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
