/*
 * XREFs of _lambda_8b59e9fea287441c9f24b7cbbb7115d6_::operator() @ 0x180062E7C
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_8b59e9fea287441c9f24b7cbbb7115d6__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180063590 (std--_Func_impl_std--_Callable_obj__lambda_8b59e9fea287441c9f24b7cbbb7115d6__0__std_ea_180063590.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_8b59e9fea287441c9f24b7cbbb7115d6_::operator()(void *a1)
{
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF

  ppv = a1;
  CoInitializeEx(0LL, 2u);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(
         &GUID_0e3be0d7_030e_4ca3_a911_d86e24ae0a3c,
         0LL,
         1u,
         &GUID_894f6eff_97b3_4e1d_884d_6fbc2e3f1366,
         &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
  CoUninitialize();
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
