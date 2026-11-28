/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT @ 0x18037D150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804322D4 (-GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT(
        __int64 a1)
{
  const _GUID *v2; // rdx
  CRPCTimeout v4; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v5; // [rsp+50h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(&v4, 0x1388u);
  v5.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( CallerIdentity::GetCoreApplicationViewForWindow(*(HWND__ **)(a1 + 72), v2, (void **)&v5.ptr_) >= 0 )
    ((void (__fastcall *)(IImmersiveWindowManager *))v5.ptr_->__vftable[2].QueryInterface)(v5.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  CBaseRPCTimeout::Disarm(&v4);
  return 0LL;
}
