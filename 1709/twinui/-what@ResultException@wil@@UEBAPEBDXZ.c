/*
 * XREFs of ?what@ResultException@wil@@UEBAPEBDXZ @ 0x180163490
 * Callers:
 *     <none>
 * Callees:
 *     ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x1800A94B8 (-create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800FCAB0 (_alloca_probe.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x18016274C (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ @ 0x180163314 (-StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ.c)
 */

const char *__fastcall wil::ResultException::what(wil::ResultException *this)
{
  wil::details::shared_buffer *p_m_what; // rbx
  __int64 v2; // r8
  char messageA[1024]; // [rsp+20h] [rbp-1418h] BYREF
  wchar_t message[2048]; // [rsp+420h] [rbp-1018h] BYREF

  p_m_what = &this->m_what;
  if ( !this->m_what.m_pCopy )
  {
    wil::GetFailureLogString(message, 0x800uLL, &this->m_failure.m_failureInfo);
    wil::details::StringCchPrintfA(messageA, 0x400uLL, "%ws", message);
    v2 = -1LL;
    do
      ++v2;
    while ( messageA[v2] );
    wil::details::shared_buffer::create(p_m_what, messageA, v2 + 1);
  }
  return (const char *)((__int64)(p_m_what->m_pCopy + 1) & -(__int64)(p_m_what->m_pCopy != 0LL));
}
