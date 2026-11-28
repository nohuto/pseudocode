/*
 * XREFs of wil::details::lambda_call__lambda_7fc4255d583f37c34ded0e8b55b58b73___::_lambda_call__lambda_7fc4255d583f37c34ded0e8b55b58b73___ @ 0x18023E470
 * Callers:
 *     _details::lazy_state_Microsoft::WRL::ComPtr_Windows::Foundation::Collections::IVectorView_Windows::Internal::Feedback::ResourceMapperResult_______::_init_once_::_1_::dtor$0 @ 0x180242770 (_details--lazy_state_Microsoft--WRL--ComPtr_Windows--Foundation--Collections--IVectorView_Window.c)
 *     _details::lazy_state_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t_______::_init_once_::_1_::dtor$0 @ 0x180244A34 (_details--lazy_state_wil--unique_any_t_wil--details--unique_storage_wil--details--r_ea_180244A34.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112784 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_7fc4255d583f37c34ded0e8b55b58b73___::_lambda_call__lambda_7fc4255d583f37c34ded0e8b55b58b73___(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( !InitOnceComplete(*(LPINIT_ONCE *)a1, 4u, 0LL) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x5D,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\lazy.h",
        v1);
      __debugbreak();
    }
  }
}
