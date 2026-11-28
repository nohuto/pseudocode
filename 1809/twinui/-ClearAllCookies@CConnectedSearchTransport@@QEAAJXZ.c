/*
 * XREFs of ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x1801A0800
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x18018CE80 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 *     _lambda_5e23340437f7c181cf4480c141179df8_::operator() @ 0x18019773C (_lambda_5e23340437f7c181cf4480c141179df8_--operator().c)
 *     ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801AD190 (-GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x1801ADC38 (-SetShareHistory@CSettingsManager@@QEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchTransport::ClearAllCookies(CConnectedSearchTransport *this)
{
  const WCHAR **v1; // rbx
  __int64 v2; // rdi
  const WCHAR *v3; // rcx
  signed int CookieEx2; // eax
  bool v5; // sf
  __int64 v6; // rsi
  __int64 v7; // rdx
  const WCHAR *v8; // rcx
  CConnectedSearchTransport *dwCookieCount; // [rsp+50h] [rbp+8h] BYREF
  DWORD pdwCookieState; // [rsp+58h] [rbp+10h] BYREF
  INTERNET_COOKIE2 *ppCookies; // [rsp+60h] [rbp+18h] BYREF

  dwCookieCount = this;
  v1 = (const WCHAR **)&CConnectedSearchTransport::c_pszCookiePathList;
  v2 = 13LL;
  do
  {
    v3 = *v1;
    LODWORD(dwCookieCount) = 0;
    CookieEx2 = InternetGetCookieEx2(v3, 0LL, 0x1000u, &ppCookies, (PDWORD)&dwCookieCount);
    v5 = CookieEx2 < 0;
    if ( CookieEx2 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      v6 = 0LL;
      if ( (_DWORD)dwCookieCount )
      {
        do
        {
          v7 = v6;
          ppCookies[v7].ftExpires = 0LL;
          v8 = *v1;
          ppCookies[v7].fExpiresSet = 1;
          ppCookies[v7].dwFlags &= 0xFFFFFFFC;
          InternetSetCookieEx2(v8, &ppCookies[v6], 0LL, 0x1000u, &pdwCookieState);
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < (unsigned int)dwCookieCount );
        if ( (_DWORD)dwCookieCount )
          InternetFreeCookies(ppCookies, (DWORD)dwCookieCount);
      }
    }
    ++v1;
    --v2;
  }
  while ( v2 );
  return 0LL;
}
