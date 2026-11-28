/*
 * XREFs of ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180107FAC
 * Callers:
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator() @ 0x180108E74 (_lambda_15500d8de98fdd4fac2699c80c3322b6_--operator().c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_85233daced2754a7fddcd112f49ee5d9__0__wistd::details::function_allocator_wistd::_Func_class_long_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18010B8A0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_85233daced2754a7fddcd112f49ee5d9__0__ea_18010B8A0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(AgileGitPtr *this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return AgileGitPtr::CopyLocal(this, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, a2);
}
