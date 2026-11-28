/*
 * XREFs of ?ExtractDomain@AppIdCensorUtility@LoggingUtil@@CA_NPEBGPEAPEAG@Z @ 0x180418904
 * Callers:
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z @ 0x1804182A4 (-CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

char __fastcall LoggingUtil::AppIdCensorUtility::ExtractDomain(const wchar_t *unescapedUrl, wchar_t **urlDomain)
{
  char v4; // bl
  unsigned __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // edx
  void *v8; // rcx
  unsigned __int64 v10; // [rsp+20h] [rbp-2B8h]
  URL_COMPONENTSW urlComponents; // [rsp+30h] [rbp-2A8h] BYREF
  wchar_t domain[264]; // [rsp+A0h] [rbp-238h] BYREF

  *urlDomain = 0LL;
  v4 = 0;
  if ( unescapedUrl )
  {
    memset_0(&urlComponents, 0, sizeof(urlComponents));
    urlComponents.dwStructSize = 104;
    memset_0(domain, 0, 0x202uLL);
    urlComponents.dwHostNameLength = 257;
    v5 = -1LL;
    urlComponents.lpszHostName = domain;
    v6 = -1LL;
    do
      ++v6;
    while ( unescapedUrl[v6] );
    if ( InternetCrackUrlW(unescapedUrl, v6, 0, &urlComponents) || ResultFromKnownLastError() >= 0 )
    {
      v4 = 1;
      do
        ++v5;
      while ( domain[v5] );
      _AllocStringWorker<CTCoAllocPolicy>(v8, v7, domain, v5, v10, urlDomain);
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
