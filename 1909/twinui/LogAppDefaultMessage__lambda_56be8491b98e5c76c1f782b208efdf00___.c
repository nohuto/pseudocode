/*
 * XREFs of LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180403D40
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x180403DE8 (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18011254C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 */

__int64 LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00_(__int64 a1, size_t *a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+260h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = StringCchVPrintfW(v5, 0x104uLL, a2, va);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( byte_1805D5E44 < 0 )
      McTemplateU0z((__int64)Microsoft_Windows_Shell_Core_Provider_Context, (__int64)&AppDefaults_Info, v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44,
      (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
