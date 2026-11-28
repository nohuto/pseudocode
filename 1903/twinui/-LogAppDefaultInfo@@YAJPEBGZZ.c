/*
 * XREFs of ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1803FF680
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_a7061c647e14b3fd6144ec752b4ba94f___::NotifyFailure @ 0x1803FFD60 (wil--details--ThreadFailureCallbackFn__lambda_a7061c647e14b3fd6144ec752b4ba94f___--NotifyFailure.c)
 * Callees:
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18011142C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 */

__int64 LogAppDefaultInfo(wchar_t *format, ...)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  wchar_t message[260]; // [rsp+20h] [rbp-228h] BYREF
  void *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+258h] [rbp+10h] BYREF

  va_start(va, format);
  v1 = StringCchVPrintfW(message, 0x104uLL, format, va);
  v2 = v1;
  if ( v1 >= 0 )
  {
    if ( SLOBYTE(Microsoft_Windows_Shell_CoreEnableBits[1]) < 0 )
      McTemplateU0z(&Microsoft_Windows_Shell_Core_Provider_Context, &AppDefaults_Info, (const _GUID *)message);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x20Fu,
      "internal\\onecoreuapshell\\private\\inc\\userchoicehelpers.h",
      v1);
    return v2;
  }
}
