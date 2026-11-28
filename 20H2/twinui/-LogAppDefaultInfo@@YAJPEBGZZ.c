/*
 * XREFs of ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1803CC0A4
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_a7061c647e14b3fd6144ec752b4ba94f___::NotifyFailure @ 0x1803CC760 (wil--details--ThreadFailureCallbackFn__lambda_a7061c647e14b3fd6144ec752b4ba94f___--NotifyFailure.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180111FD0 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18014B220 (McTemplateU0z_EventWriteTransfer.c)
 */

__int64 LogAppDefaultInfo(size_t *a1, ...)
{
  int v1; // eax
  unsigned int v2; // ebx
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+258h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = StringCchVPrintfW(v4, 0x104uLL, a1, va);
  v2 = v1;
  if ( v1 >= 0 )
  {
    if ( byte_18059F5C4 < 0 )
      McTemplateU0z_EventWriteTransfer(Microsoft_Windows_Shell_Core_Provider_Context, &AppDefaults_Info, v4);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20C,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v1);
    return v2;
  }
}
