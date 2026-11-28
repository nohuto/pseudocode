/*
 * XREFs of ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18024E1F0
 * Callers:
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x18024F854 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x1800C3B70 (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800C6C84 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800C7304 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800CBC60 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ??$GetStringBufferLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18024D3FC (--$GetStringBufferLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?Attach@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXPEAX@Z @ 0x18024D93C (-Attach@-$SH@PEAXVSH_HGLOBAL@@@@QEAAXPEAX@Z.c)
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x18024E0C8 (-GetAutoProxyConfigUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ @ 0x18024F048 (-Reset@-$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ.c)
 *     ??1?$SP_SLC@E@@QEAA@XZ @ 0x18024F15C (--1-$SP_SLC@E@@QEAA@XZ.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfoForUrl(
        HINTERNET hSession,
        LPCWSTR lpcwszUrl,
        WINHTTP_PROXY_INFO **a3)
{
  unsigned int v3; // r12d
  WINHTTP_PROXY_INFO *v7; // rsi
  signed int v8; // edi
  int v9; // r8d
  BOOL fAutoDetect; // ebx
  int StringCch; // eax
  int v12; // ecx
  const WCHAR *v13; // rbx
  BOOL ProxyForUrl; // ebx
  BOOL v15; // ebx
  const unsigned __int16 *lpszProxy; // rcx
  unsigned int v17; // r14d
  unsigned int v18; // esi
  int v19; // r8d
  unsigned int v20; // ebx
  unsigned int v21; // r15d
  bool v22; // cf
  unsigned int v23; // esi
  unsigned int v24; // ebx
  bool v25; // cf
  unsigned int v26; // r15d
  WCHAR *v27; // rcx
  const WCHAR *v29; // [rsp+28h] [rbp-69h] BYREF
  WINHTTP_PROXY_INFO pProxyInfo; // [rsp+30h] [rbp-61h] BYREF
  const WCHAR *v31; // [rsp+48h] [rbp-49h] BYREF
  __int64 v32; // [rsp+50h] [rbp-41h] BYREF
  __int64 v33; // [rsp+58h] [rbp-39h] BYREF
  __int64 v34; // [rsp+60h] [rbp-31h] BYREF
  __int64 v35; // [rsp+68h] [rbp-29h] BYREF
  __int64 v36; // [rsp+70h] [rbp-21h] BYREF
  __int64 v37; // [rsp+78h] [rbp-19h] BYREF
  WINHTTP_CURRENT_USER_IE_PROXY_CONFIG pProxyConfig; // [rsp+80h] [rbp-11h] BYREF
  WINHTTP_AUTOPROXY_OPTIONS pAutoProxyOptions; // [rsp+A0h] [rbp+Fh] BYREF
  unsigned int v40; // [rsp+110h] [rbp+7Fh] BYREF

  v3 = 0;
  v32 = 0LL;
  memset(&pProxyInfo, 0, sizeof(pProxyInfo));
  v37 = 0LL;
  v36 = 0LL;
  v7 = 0LL;
  memset_0(&pAutoProxyOptions, 0, sizeof(pAutoProxyOptions));
  memset_0(&pProxyConfig, 0, sizeof(pProxyConfig));
  v35 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v29);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v31);
  pAutoProxyOptions.dwFlags = 2;
  v8 = 0;
  if ( WinHttpGetIEProxyConfigForCurrentUser(&pProxyConfig) )
  {
    SH<void *,SH_HGLOBAL>::Attach(&v35, (__int64)pProxyConfig.lpszProxy);
    SH<void *,SH_HGLOBAL>::Attach(&v34, (__int64)pProxyConfig.lpszAutoConfigUrl);
    SH<void *,SH_HGLOBAL>::Attach(&v33, (__int64)pProxyConfig.lpszProxyBypass);
    fAutoDetect = pProxyConfig.fAutoDetect;
    if ( pProxyConfig.lpszAutoConfigUrl )
    {
      StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                    (unsigned __int16 *)pProxyConfig.lpszAutoConfigUrl,
                    (__int64)&v29,
                    v9);
      v8 = StringCch;
      if ( StringCch < 0 )
        goto LABEL_4;
    }
    if ( !fAutoDetect )
      goto LABEL_9;
  }
  if ( (int)CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetAutoProxyConfigUrl(&v31) < 0 )
  {
LABEL_9:
    v13 = v29;
  }
  else
  {
    v13 = v31;
    v31 = 0LL;
    SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v29);
    v29 = v13;
  }
  if ( v13 )
  {
    pAutoProxyOptions.lpszAutoConfigUrl = v13;
    ProxyForUrl = WinHttpGetProxyForUrl(hSession, lpcwszUrl, &pAutoProxyOptions, &pProxyInfo);
    if ( ProxyForUrl
      || (pAutoProxyOptions.dwFlags |= 0x10000u,
          v15 = WinHttpGetProxyForUrl(hSession, lpcwszUrl, &pAutoProxyOptions, &pProxyInfo)) )
    {
      SH<void *,SH_HGLOBAL>::Attach(&v37, (__int64)pProxyInfo.lpszProxy);
      SH<void *,SH_HGLOBAL>::Attach(&v36, (__int64)pProxyInfo.lpszProxyBypass);
LABEL_25:
      lpszProxy = (const unsigned __int16 *)pProxyInfo.lpszProxy;
      goto LABEL_26;
    }
  }
  lpszProxy = (const unsigned __int16 *)pProxyConfig.lpszProxy;
  if ( !pProxyConfig.lpszProxy )
    goto LABEL_25;
  if ( *pProxyConfig.lpszProxy && (*pProxyConfig.lpszProxy != 58 || pProxyConfig.lpszProxy[1]) )
  {
    pProxyInfo.dwAccessType = 3;
    pProxyInfo.lpszProxy = pProxyConfig.lpszProxy;
  }
  else
  {
    lpszProxy = (const unsigned __int16 *)pProxyInfo.lpszProxy;
  }
  if ( pProxyConfig.lpszProxyBypass
    && *pProxyConfig.lpszProxyBypass
    && (*pProxyConfig.lpszProxyBypass != 58 || pProxyConfig.lpszProxyBypass[1]) )
  {
    pProxyInfo.lpszProxyBypass = pProxyConfig.lpszProxyBypass;
  }
LABEL_26:
  if ( !lpszProxy )
    goto LABEL_55;
  StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(lpszProxy, &v40, v9);
  v8 = StringCch;
  if ( StringCch >= 0 )
  {
    v17 = v40;
    v18 = v40 + 1;
    if ( v40 + 1 < v40 )
    {
      v8 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v18 = v17;
    }
    else
    {
      v17 = v40 + 1;
      v8 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
    if ( v8 < 0 )
      goto LABEL_32;
    if ( !pProxyInfo.lpszProxyBypass )
    {
LABEL_36:
      v8 = 0;
      if ( v18 )
      {
        v20 = 2 * v18;
        if ( (2 * v18) >> 1 != v18 )
        {
          v8 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          v20 = v40;
        }
      }
      else
      {
        v20 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
      if ( v8 < 0 )
        goto LABEL_32;
      v21 = v20 + v3;
      v22 = v20 + v3 < v20;
      if ( v20 + v3 < v20 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        v22 = v21 < v20;
      }
      v23 = v20 + v3;
      v8 = v22 ? 0x80070216 : 0;
      if ( v21 < v20 )
        v23 = v20;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v22 ? 0x80070216 : 0);
      if ( v21 < v20 )
        goto LABEL_32;
      v24 = v23 + 24;
      v25 = v23 + 24 < v23;
      if ( v23 + 24 < v23 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        v25 = v24 < v23;
      }
      v26 = v23 + 24;
      v8 = v25 ? 0x80070216 : 0;
      if ( v24 < v23 )
        v26 = v23;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v25 ? 0x80070216 : 0);
      if ( v24 < v23 )
        goto LABEL_32;
      v7 = (WINHTTP_PROXY_INFO *)LocalAlloc(0x40u, v26);
      SP_SLC<unsigned char>::~SP_SLC<unsigned char>(&v32);
      if ( !v7 )
      {
        v32 = 0LL;
        v8 = -2147024882;
LABEL_32:
        v12 = v8;
        goto LABEL_5;
      }
      *v7 = pProxyInfo;
      v7->lpszProxy = (LPWSTR)&v7[1];
      memcpy_0(&v7[1], pProxyInfo.lpszProxy, 2LL * v17);
      if ( v3 )
      {
        v27 = &v7->lpszProxy[v17];
        v7->lpszProxyBypass = v27;
        memcpy_0(v27, pProxyInfo.lpszProxyBypass, v3);
      }
LABEL_55:
      v32 = 0LL;
      *a3 = v7;
      goto LABEL_56;
    }
    StringCch = CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned long>(
                  (const unsigned __int16 *)pProxyInfo.lpszProxyBypass,
                  &v40,
                  v19);
    v8 = StringCch;
    if ( StringCch >= 0 )
    {
      v3 = v40;
      goto LABEL_36;
    }
  }
LABEL_4:
  v12 = StringCch;
LABEL_5:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
LABEL_56:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v31);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v29);
  SH<void *,SH_HGLOBAL>::Reset(&v33);
  SH<void *,SH_HGLOBAL>::Reset(&v34);
  SH<void *,SH_HGLOBAL>::Reset(&v35);
  SH<void *,SH_HGLOBAL>::Reset(&v36);
  SH<void *,SH_HGLOBAL>::Reset(&v37);
  SP_SLC<unsigned char>::~SP_SLC<unsigned char>(&v32);
  return (unsigned int)v8;
}
