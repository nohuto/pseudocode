/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64_::Run @ 0x18038EFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003F034 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A152C (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  Microsoft::WRL::ComPtr<IAsyncCallback> v3; // [rsp+30h] [rbp+8h] BYREF

  v3.ptr_ = 0LL;
  v1 = a1 + 16;
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v3);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)v1,
              &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
              (void **)&v3.ptr_,
              0) >= 0 )
    v3.ptr_->Invoke(v3.ptr_, *(unsigned int *)(v1 + 8));
  return Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v3);
}
