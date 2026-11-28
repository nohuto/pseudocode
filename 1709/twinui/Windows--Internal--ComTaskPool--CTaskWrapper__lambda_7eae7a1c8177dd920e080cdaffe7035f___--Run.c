/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7eae7a1c8177dd920e080cdaffe7035f___::Run @ 0x180264FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7eae7a1c8177dd920e080cdaffe7035f___::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  Microsoft::WRL::ComPtr<ITaskService> v4; // [rsp+50h] [rbp+8h] BYREF

  v4.ptr_ = 0LL;
  v2 = *(_QWORD *)(a1 + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  if ( (*(int (__fastcall **)(__int64, SID *, GUID *, Microsoft::WRL::ComPtr<ITaskService> *))(*(_QWORD *)v2 + 24LL))(
         v2,
         &SID_FullScreenManager,
         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
         &v4) >= 0 )
    ((void (__fastcall *)(ITaskService *, _QWORD, _QWORD))v4.ptr_->GetTypeInfo)(v4.ptr_, *(_QWORD *)(a1 + 24), 0LL);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
}
