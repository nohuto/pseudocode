/*
 * XREFs of LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180067BD8
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x18006765C (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0z @ 0x180067C5C (McTemplateU0z.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180067D34 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00_(_QWORD a1, const unsigned __int16 *a2, ...)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+260h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = StringCchVPrintfW(v6, 0x104uLL, a2, va);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44,
      (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v2);
    return v4;
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
      McTemplateU0z(v3, &AppDefaults_Info, v6);
    return 0LL;
  }
}
