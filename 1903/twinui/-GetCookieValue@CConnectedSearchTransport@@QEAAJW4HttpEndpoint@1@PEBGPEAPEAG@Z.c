/*
 * XREFs of ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x1801BF700
 * Callers:
 *     _lambda_7493f8505f29850c4eea9ecdfeb5c183_::operator() @ 0x1801A9D44 (_lambda_7493f8505f29850c4eea9ecdfeb5c183_--operator().c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C9174 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801C9498 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x1801BF8EC (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::GetCookieValue(
        CConnectedSearchTransport *this,
        unsigned int pszCookieName,
        const wchar_t *ppszCookieValue,
        wchar_t **endpoint)
{
  unsigned __int64 v6; // rdi
  int Url; // ebx
  signed int CookieEx2; // eax
  unsigned int v9; // edx
  void *v10; // rcx
  wchar_t *pwszValue; // r8
  PDWORD pdwCookieCount; // [rsp+20h] [rbp-30h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrlPath; // [rsp+30h] [rbp-20h] BYREF
  INTERNET_COOKIE2 *pCookies; // [rsp+80h] [rbp+30h] BYREF
  unsigned int cCookies; // [rsp+88h] [rbp+38h] BYREF

  cCookies = pszCookieName;
  pCookies = (INTERNET_COOKIE2 *)this;
  *endpoint = 0LL;
  memset(&spszUrlPath, 0, sizeof(spszUrlPath));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrlPath);
  v6 = -1LL;
  spszUrlPath._cchStringData = -1LL;
  spszUrlPath._cchStringDataCapacity = -1LL;
  Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(
          (CConnectedSearchTransport::CConnectedEndpoint *)&CConnectedSearchTransport::s_rgEndpointRegMap.Level,
          &spszUrlPath._pszStringData);
  if ( Url >= 0 )
  {
    cCookies = 0;
    CookieEx2 = InternetGetCookieEx2(spszUrlPath._pszStringData, ppszCookieValue, 0x1000u, &pCookies, &cCookies);
    Url = CookieEx2;
    if ( CookieEx2 > 0 )
      Url = (unsigned __int16)CookieEx2 | 0x80070000;
    if ( Url >= 0 )
    {
      if ( cCookies )
      {
        pwszValue = pCookies->pwszValue;
        do
          ++v6;
        while ( pwszValue[v6] );
        Url = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, pwszValue, v6, (unsigned __int64)pdwCookieCount, endpoint);
        InternetFreeCookies(pCookies, cCookies);
      }
      else
      {
        Url = -2147023728;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrlPath);
  return (unsigned int)Url;
}
