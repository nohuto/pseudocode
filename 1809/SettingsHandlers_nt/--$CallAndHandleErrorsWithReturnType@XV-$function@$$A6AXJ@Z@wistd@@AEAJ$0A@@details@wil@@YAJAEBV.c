/*
 * XREFs of ??$CallAndHandleErrorsWithReturnType@XV?$function@$$A6AXJ@Z@wistd@@AEAJ$0A@@details@wil@@YAJAEBV?$function@$$A6AXJ@Z@wistd@@AEAJ@Z @ 0x1800703F8
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncActionCompletedHandler::_)(Windows::Foundation::IAsyncAction_____ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncActionCompletedHandler_IUnknown___lambda_71cbb81560270a1969944adb8000f34b___1_Windows::Foundation::IAsyncAction_____ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x180073250 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_180073250.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180094470 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details::CallAndHandleErrorsWithReturnType<void,wistd::function<void (long)>,long &,0>(
        __int64 a1,
        int *a2)
{
  __int64 v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v6; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    v6 = *a2;
    v2 = *(_QWORD *)(a1 + 104);
    if ( !v2 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 16LL))(v2, &v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4F7,
                           (unsigned int)"internal\\sdk\\inc\\wil\\winrt.h",
                           v3);
  }
  return result;
}
