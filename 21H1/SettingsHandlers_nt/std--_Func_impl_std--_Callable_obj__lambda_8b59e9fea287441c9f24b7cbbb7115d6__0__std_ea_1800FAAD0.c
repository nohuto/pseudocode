/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_8b59e9fea287441c9f24b7cbbb7115d6__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800FAAD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void std::_Func_impl_std::_Callable_obj__lambda_8b59e9fea287441c9f24b7cbbb7115d6__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call()
{
  LPVOID v0; // rcx
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  CoInitializeEx(0LL, 2u);
  ppv = 0LL;
  if ( CoCreateInstance(
         &GUID_0e3be0d7_030e_4ca3_a911_d86e24ae0a3c,
         0LL,
         1u,
         &GUID_894f6eff_97b3_4e1d_884d_6fbc2e3f1366,
         &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
  CoUninitialize();
  v0 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v0 + 16LL))(v0);
  }
}
