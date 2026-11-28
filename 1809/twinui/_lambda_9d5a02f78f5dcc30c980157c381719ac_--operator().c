/*
 * XREFs of _lambda_9d5a02f78f5dcc30c980157c381719ac_::operator() @ 0x1801AEA4C
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_9d5a02f78f5dcc30c980157c381719ac__0__wistd::details::function_allocator_wistd::_Func_class_long_Windows::Internal::PlatformExtensions::Details::ExtensionRegistration_const_____ptr64_bool_bool_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_Windows::Internal::PlatformExtensions::Details::ExtensionRegistration_const_____ptr64_bool_bool_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1801B15A0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_9d5a02f78f5dcc30c980157c381719ac__0__ea_1801B15A0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$EvaluatingRegistration@AEAPEAGAEA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXAEAPEAGAEA_N@Z @ 0x1801AE35C (--$EvaluatingRegistration@AEAPEAGAEA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensi.c)
 */

__int64 __fastcall lambda_9d5a02f78f5dcc30c980157c381719ac_::operator()(LPCWSTR **a1, __int64 a2, char a3, char *a4)
{
  int v7; // eax
  char v8; // di
  unsigned int v9; // esi
  char v11; // al
  LPCWSTR *v12; // rdx
  __int64 v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = a3;
  v7 = (*(__int64 (__fastcall **)(__int64, LPCWSTR, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, **a1, *a1[1]);
  v8 = 0;
  v9 = v7;
  if ( v7 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
    v12 = *a1;
    v13 = (__int64)a1[2];
    v15 = v11;
    Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::EvaluatingRegistration<unsigned short * &,bool &>(
      v13,
      v12,
      (__int64)&v15);
    if ( v15 )
    {
      *(_BYTE *)a1[3] = 1;
    }
    else
    {
      v8 = 1;
      ++*(_DWORD *)a1[4];
    }
    *a4 = v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19E,
      (__int64)"internal\\onecoreuapshell\\inc\\platformextensiontools.h",
      (const char *)(unsigned int)v7);
    return v9;
  }
}
