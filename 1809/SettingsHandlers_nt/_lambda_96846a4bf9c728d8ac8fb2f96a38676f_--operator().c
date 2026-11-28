/*
 * XREFs of _lambda_96846a4bf9c728d8ac8fb2f96a38676f_::operator() @ 0x180163024
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_96846a4bf9c728d8ac8fb2f96a38676f__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180169CE0 (std--_Func_impl_std--_Callable_obj__lambda_96846a4bf9c728d8ac8fb2f96a38676f__0__std_ea_180169CE0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_96846a4bf9c728d8ac8fb2f96a38676f_::operator()(void *a1)
{
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF

  ppv = a1;
  CoInitializeEx(0LL, 2u);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_TCIMECOMPONENTMGR, 0LL, 1u, &GUID_894f6eff_97b3_4e1d_884d_6fbc2e3f1366, &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
  CoUninitialize();
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
