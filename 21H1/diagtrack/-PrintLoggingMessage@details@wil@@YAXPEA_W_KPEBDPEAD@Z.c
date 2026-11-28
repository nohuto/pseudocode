/*
 * XREFs of ?PrintLoggingMessage@details@wil@@YAXPEA_W_KPEBDPEAD@Z @ 0x180174BD4
 * Callers:
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180175204 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z @ 0x180066D84 (-StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z.c)
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x180066DD4 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1802A6090 (_alloca_probe.c)
 */

void __fastcall wil::details::PrintLoggingMessage(wchar_t *this, wchar_t *a2, __int64 a3, va_list a4)
{
  wchar_t v6[2048]; // [rsp+20h] [rbp-1018h] BYREF

  if ( a3 )
  {
    if ( a4 )
    {
      StringCchPrintfW(v6, 0x800uLL, (wchar_t *)L"%hs", a3);
      StringCchVPrintfW(this, 0x800uLL, v6, a4);
    }
    else
    {
      StringCchPrintfW(this, 0x800uLL, (wchar_t *)L"%hs", a3);
    }
  }
  else
  {
    *this = 0;
  }
}
