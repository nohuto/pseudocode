/*
 * XREFs of ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BF610
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x1801ABB80 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 *     _lambda_5e23340437f7c181cf4480c141179df8_::operator() @ 0x1801B6504 (_lambda_5e23340437f7c181cf4480c141179df8_--operator().c)
 *     ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801CC8C0 (-GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x1801CD368 (-SetShareHistory@CSettingsManager@@QEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchTransport::ClearAllCookies(CConnectedSearchTransport *this)
{
  const wchar_t *const *v1; // rbx
  __int64 v2; // rdi
  const wchar_t *v3; // rcx
  signed int CookieEx2; // eax
  bool v5; // sf
  __int64 v6; // rsi
  __int64 v7; // rcx
  CConnectedSearchTransport *cCookies; // [rsp+50h] [rbp+8h] BYREF
  unsigned int dwIgnored; // [rsp+58h] [rbp+10h] BYREF
  INTERNET_COOKIE2 *pCookies; // [rsp+60h] [rbp+18h] BYREF

  cCookies = this;
  v1 = CConnectedSearchTransport::c_pszCookiePathList;
  v2 = 13LL;
  do
  {
    v3 = *v1;
    LODWORD(cCookies) = 0;
    CookieEx2 = InternetGetCookieEx2(v3, 0LL, 0x1000u, &pCookies, (PDWORD)&cCookies);
    v5 = CookieEx2 < 0;
    if ( CookieEx2 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      v6 = 0LL;
      if ( (_DWORD)cCookies )
      {
        do
        {
          v7 = v6;
          pCookies[v7].ftExpires = 0LL;
          pCookies[v7].fExpiresSet = 1;
          pCookies[v7].dwFlags &= 0xFFFFFFFC;
          InternetSetCookieEx2(*v1, &pCookies[v6], 0LL, 0x1000u, &dwIgnored);
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < (unsigned int)cCookies );
        if ( (_DWORD)cCookies )
          InternetFreeCookies(pCookies, (DWORD)cCookies);
      }
    }
    ++v1;
    --v2;
  }
  while ( v2 );
  return 0LL;
}
