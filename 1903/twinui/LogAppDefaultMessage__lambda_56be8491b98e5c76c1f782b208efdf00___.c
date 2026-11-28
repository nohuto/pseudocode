/*
 * XREFs of LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x1803FEB70
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x1803FEC18 (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18011142C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 */

__int64 LogAppDefaultMessage__lambda_56be8491b98e5c76c1f782b208efdf00_(
        const _SetUserChoiceAndHash::__l2::<lambda_56be8491b98e5c76c1f782b208efdf00> *logFunction,
        wchar_t *format,
        ...)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  wchar_t message[260]; // [rsp+20h] [rbp-228h] BYREF
  void *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+260h] [rbp+18h] BYREF

  va_start(va, format);
  v2 = StringCchVPrintfW(message, 0x104uLL, format, va);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( SLOBYTE(Microsoft_Windows_Shell_CoreEnableBits[1]) < 0 )
      McTemplateU0z(&Microsoft_Windows_Shell_Core_Provider_Context, &AppDefaults_Info, (const _GUID *)message);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x44u, "internal\\onecoreshell\\inc\\userchoicecore.h", v2);
    return v3;
  }
}
