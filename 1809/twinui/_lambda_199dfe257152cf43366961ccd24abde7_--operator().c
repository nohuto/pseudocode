/*
 * XREFs of _lambda_199dfe257152cf43366961ccd24abde7_::operator() @ 0x1801B1C04
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_199dfe257152cf43366961ccd24abde7__0__wistd::details::function_allocator_wistd::_Func_class_long_Windows::Internal::PlatformExtensions::Details::ExtensionRegistration_const_____ptr64_bool_bool_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_Windows::Internal::PlatformExtensions::Details::ExtensionRegistration_const_____ptr64_bool_bool_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1801B2AB0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_199dfe257152cf43366961ccd24abde7__0__ea_1801B2AB0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$EvaluatedRegistration@AEAY0IA@GAEAPEAG@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXAEAY0IA@GAEAPEAG@Z @ 0x1801B19EC (--$EvaluatedRegistration@AEAY0IA@GAEAPEAG@TryLookupExtensionAcidWithExtensionClass@PlatformExten.c)
 */

__int64 __fastcall lambda_199dfe257152cf43366961ccd24abde7_::operator()(__int64 a1, __int64 a2, char a3, _BYTE *a4)
{
  int v8; // edi
  const WCHAR *StringRawBuffer; // rax
  WCHAR String1[128]; // [rsp+30h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  *a4 = 1;
  v8 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)a2 + 24LL))(a2, String1, 128LL);
  if ( v8 < 0 )
    goto LABEL_2;
  StringRawBuffer = WindowsGetStringRawBuffer(**(HSTRING **)a1, 0LL);
  if ( CompareStringOrdinal(String1, -1, StringRawBuffer, -1, 0) == 2 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 32LL))(
           a2,
           **(_QWORD **)(a1 + 8),
           **(_QWORD **)(a1 + 16));
    if ( v8 < 0 )
    {
LABEL_2:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C7,
        (__int64)"internal\\onecoreuapshell\\inc\\platformextensiontools.h",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
    if ( a3 )
      *a4 = 0;
  }
  Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::EvaluatedRegistration<unsigned short (&)[128],unsigned short * &>(
    *(_QWORD *)(a1 + 24),
    String1,
    *(LPCWSTR **)(a1 + 8));
  return 0LL;
}
