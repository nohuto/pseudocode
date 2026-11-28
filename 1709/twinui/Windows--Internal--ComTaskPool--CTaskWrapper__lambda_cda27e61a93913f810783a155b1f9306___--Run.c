/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run @ 0x1803D3990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180177F04 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180490BE0 (-GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run(
        __int64 a1)
{
  const _GUID *v2; // rdx
  void *v3; // rcx
  CRPCTimeout v4; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v5; // [rsp+50h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(&v4, 0x1388u);
  v5.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( CallerIdentity::GetCoreApplicationViewForWindow(*(HWND__ **)(a1 + 16), v2, (void **)&v5.ptr_) >= 0 )
    ((void (__fastcall *)(ITaskService *))v5.ptr_->Connect)(v5.ptr_);
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    SetEvent(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  CBaseRPCTimeout::Disarm(&v4);
}
