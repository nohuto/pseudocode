/*
 * XREFs of _lambda_4a3ec7517355fdfc2dc5c83f058d2fa6_::operator() @ 0x1801CCCDC
 * Callers:
 *     wistd::__function::__func__lambda_4a3ec7517355fdfc2dc5c83f058d2fa6__long___cdecl(Windows::Internal::PlatformExtensions::Details::ExtensionRegistration_const___bool_bool__)_::operator() @ 0x1801CCDA0 (wistd--__function--__func__lambda_4a3ec7517355fdfc2dc5c83f058d2fa6__long___cdecl(Windows--Intern.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$EvaluatingRegistration@AEAPEAGAEA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAXAEAPEAGAEA_N@Z @ 0x1801CC5EC (--$EvaluatingRegistration@AEAPEAGAEA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensi.c)
 */

__int64 __fastcall lambda_4a3ec7517355fdfc2dc5c83f058d2fa6_::operator()(LPCWSTR **a1, __int64 a2, char a3, char *a4)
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
      (void *)0x1A4,
      (__int64)"internal\\onecoreuapshell\\inc\\platformextensiontools.h",
      (const char *)(unsigned int)v7);
    return v9;
  }
}
