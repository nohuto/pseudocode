/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_206e64cb398e42875cc488604b2cdfde___::Run @ 0x1802D9010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180114240 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_206e64cb398e42875cc488604b2cdfde___::Run(
        CMarshaledInterface *a1)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v3; // [rsp+40h] [rbp+8h] BYREF

  v3.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v3);
  if ( (int)CMarshaledInterface::_Unmarshal(a1 + 2, &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8, (void **)&v3.ptr_, 0) >= 0 )
    ((void (__fastcall *)(ICallingProcessInfo *))v3.ptr_->OpenCallerProcessHandle)(v3.ptr_);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v3);
}
