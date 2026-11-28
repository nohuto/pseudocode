/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a___::Run @ 0x1803D3930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003F034 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a___::Run(
        CMarshaledInterface *a1)
{
  CMarshaledInterface *v1; // rbx
  Microsoft::WRL::ComPtr<ITaskService> v3; // [rsp+30h] [rbp+8h] BYREF

  v3.ptr_ = 0LL;
  v1 = a1 + 2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  if ( (int)CMarshaledInterface::_Unmarshal(v1, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, (void **)&v3.ptr_, 0) >= 0 )
    ((void (__fastcall *)(CMarshaledInterface::CMarshalStream *, ITaskService *))v1[1]._spMarshal.ptr_->__vftable[1].Release)(
      v1[1]._spMarshal.ptr_,
      v3.ptr_);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
}
