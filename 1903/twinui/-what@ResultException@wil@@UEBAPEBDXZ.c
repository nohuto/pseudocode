/*
 * XREFs of ?what@ResultException@wil@@UEBAPEBDXZ @ 0x1801117E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x180110300 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ @ 0x1801113A4 (-StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ.c)
 *     ?create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z @ 0x1801116D0 (-create@shared_buffer@details@wil@@QEAA_NPEBX_K@Z.c)
 */

const char *__fastcall wil::ResultException::what(wil::ResultException *this)
{
  wil::details::shared_buffer *p_m_what; // rbx
  int *m_pCopy; // rax
  __int64 v3; // r8
  char messageA[1024]; // [rsp+20h] [rbp-1418h] BYREF
  wchar_t message[2048]; // [rsp+420h] [rbp-1018h] BYREF

  p_m_what = &this->m_what;
  m_pCopy = this->m_what.m_pCopy;
  if ( !m_pCopy )
  {
    wil::GetFailureLogString(message, 0x800uLL, &this->m_failure.m_failureInfo);
    wil::details::StringCchPrintfA(messageA, 0x400uLL, "%ws", message);
    v3 = -1LL;
    do
      ++v3;
    while ( messageA[v3] );
    wil::details::shared_buffer::create(p_m_what, messageA, v3 + 1);
    m_pCopy = p_m_what->m_pCopy;
  }
  return (const char *)((unsigned __int64)(m_pCopy + 1) & -(__int64)(m_pCopy != 0LL));
}
