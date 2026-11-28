/*
 * XREFs of _lambda_b64bc19eb6a1934c7a9a1a7c86d1d028_::operator() @ 0x1801D0024
 * Callers:
 *     wistd::__function::__func__lambda_b64bc19eb6a1934c7a9a1a7c86d1d028__long___cdecl(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration_const___bool_bool__)_::operator() @ 0x1801D0140 (wistd--__function--__func__lambda_b64bc19eb6a1934c7a9a1a7c86d1d028__long___cdecl(Windows--Intern.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$EvaluatedRegistration@AEAY0IA@GAEAPEAG@TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXAEAY0IA@GAEAPEAG@Z @ 0x1801CFE0C (--$EvaluatedRegistration@AEAY0IA@GAEAPEAG@TryLookupExtensionAcidWithExtensionClass@PlatformExten.c)
 */

__int64 __fastcall lambda_b64bc19eb6a1934c7a9a1a7c86d1d028_::operator()(__int64 a1, __int64 a2, char a3, _BYTE *a4)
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
        (void *)0x1CD,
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
