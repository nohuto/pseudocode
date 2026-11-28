/*
 * XREFs of _lambda_6f45f8e01879f495a469a0c198ae1519_::_lambda_invoker_cdecl_ @ 0x1804B24C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_6f45f8e01879f495a469a0c198ae1519_::_lambda_invoker_cdecl_(unsigned int *lpContext)
{
  Microsoft::WRL::ComPtr<ITaskService> v3; // [rsp+30h] [rbp+8h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v3.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
    if ( (int)QueryWindowService(
                *(_QWORD *)lpContext,
                &IID_IImmersiveSettings,
                &GUID_7665c60a_c9a7_4306_ae31_bf520214fa71,
                &v3) >= 0 )
      ((void (__fastcall *)(ITaskService *, _QWORD))v3.ptr_->GetIDsOfNames)(v3.ptr_, lpContext[2]);
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  }
  operator delete(lpContext);
  return 0LL;
}
