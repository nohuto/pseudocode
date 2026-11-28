/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_206e64cb398e42875cc488604b2cdfde___::Run @ 0x1802E3700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003F034 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
