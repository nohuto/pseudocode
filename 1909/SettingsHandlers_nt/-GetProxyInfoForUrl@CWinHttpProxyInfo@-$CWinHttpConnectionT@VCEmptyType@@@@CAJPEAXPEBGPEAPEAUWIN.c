/*
 * XREFs of ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18022010C
 * Callers:
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x1802218FC (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     memcpy_0 @ 0x180019D48 (memcpy_0.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x1800EB744 (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?Reset@?$SP@GV?$SP_HLOCAL@G@@@@QEAAXXZ @ 0x1800EDF78 (-Reset@-$SP@GV-$SP_HLOCAL@G@@@@QEAAXXZ.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800EEB3C (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800EF32C (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800F42C8 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ??$GetStringBufferLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18021F248 (--$GetStringBufferLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?Attach@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXPEAX@Z @ 0x18021F7B0 (-Attach@-$SH@PEAXVSH_HGLOBAL@@@@QEAAXPEAX@Z.c)
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x18021FFC0 (-GetAutoProxyConfigUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ @ 0x18022107C (-Reset@-$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfoForUrl(
        HINTERNET hSession,
        LPCWSTR lpcwszUrl,
        WINHTTP_PROXY_INFO **a3)
{
  WINHTTP_PROXY_INFO *v5; // rsi
  int v6; // edi
  int v7; // r8d
  BOOL fAutoDetect; // ebx
  int StringCch; // eax
  int v10; // ecx
  const WCHAR *v11; // rbx
  BOOL ProxyForUrl; // ebx
  BOOL v13; // ebx
  const unsigned __int16 *lpszProxy; // rcx
  unsigned int v15; // r14d
  unsigned int v16; // esi
  int v17; // r8d
  unsigned int v18; // r15d
  unsigned int v19; // ebx
  unsigned int v20; // r12d
  unsigned int v21; // esi
  unsigned int v22; // r13d
  unsigned int v23; // esi
  WCHAR *v24; // rcx
  const WCHAR *v26; // [rsp+20h] [rbp-79h] BYREF
  WINHTTP_PROXY_INFO pProxyInfo; // [rsp+28h] [rbp-71h] BYREF
  const WCHAR *v28; // [rsp+40h] [rbp-59h] BYREF
  void *v29; // [rsp+48h] [rbp-51h] BYREF
  __int64 v30; // [rsp+50h] [rbp-49h] BYREF
  __int64 v31; // [rsp+58h] [rbp-41h] BYREF
  __int64 v32; // [rsp+60h] [rbp-39h] BYREF
  __int64 v33; // [rsp+68h] [rbp-31h] BYREF
  __int64 v34; // [rsp+70h] [rbp-29h] BYREF
  WINHTTP_CURRENT_USER_IE_PROXY_CONFIG pProxyConfig; // [rsp+78h] [rbp-21h] BYREF
  WINHTTP_AUTOPROXY_OPTIONS pAutoProxyOptions; // [rsp+98h] [rbp-1h] BYREF
  size_t Size; // [rsp+118h] [rbp+7Fh] BYREF

  v29 = 0LL;
  memset(&pProxyInfo, 0, sizeof(pProxyInfo));
  v34 = 0LL;
  v33 = 0LL;
  v5 = 0LL;
  memset_0(&pAutoProxyOptions, 0, sizeof(pAutoProxyOptions));
  memset_0(&pProxyConfig, 0, sizeof(pProxyConfig));
  v32 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v26);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v28);
  pAutoProxyOptions.dwFlags = 2;
  v6 = 0;
  if ( WinHttpGetIEProxyConfigForCurrentUser(&pProxyConfig) )
  {
    SH<void *,SH_HGLOBAL>::Attach(&v32, (__int64)pProxyConfig.lpszProxy);
    SH<void *,SH_HGLOBAL>::Attach(&v31, (__int64)pProxyConfig.lpszAutoConfigUrl);
    SH<void *,SH_HGLOBAL>::Attach(&v30, (__int64)pProxyConfig.lpszProxyBypass);
    fAutoDetect = pProxyConfig.fAutoDetect;
    if ( pProxyConfig.lpszAutoConfigUrl )
    {
      StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                    (unsigned __int16 *)pProxyConfig.lpszAutoConfigUrl,
                    (__int64)&v26,
                    v7);
      v6 = StringCch;
      if ( StringCch < 0 )
        goto LABEL_4;
    }
    if ( !fAutoDetect )
      goto LABEL_9;
  }
  if ( (int)CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetAutoProxyConfigUrl(&v28) < 0 )
  {
LABEL_9:
    v11 = v26;
  }
  else
  {
    v11 = v28;
    v28 = 0LL;
    SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v26);
    v26 = v11;
  }
  if ( v11 )
  {
    pAutoProxyOptions.lpszAutoConfigUrl = v11;
    ProxyForUrl = WinHttpGetProxyForUrl(hSession, lpcwszUrl, &pAutoProxyOptions, &pProxyInfo);
    if ( ProxyForUrl
      || (pAutoProxyOptions.dwFlags |= 0x10000u,
          v13 = WinHttpGetProxyForUrl(hSession, lpcwszUrl, &pAutoProxyOptions, &pProxyInfo)) )
    {
      SH<void *,SH_HGLOBAL>::Attach(&v34, (__int64)pProxyInfo.lpszProxy);
      SH<void *,SH_HGLOBAL>::Attach(&v33, (__int64)pProxyInfo.lpszProxyBypass);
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
    goto LABEL_54;
  StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(lpszProxy, &Size, v7);
  v6 = StringCch;
  if ( StringCch >= 0 )
  {
    v15 = Size;
    v16 = Size + 1;
    if ( (int)Size + 1 < (unsigned int)Size )
    {
      v6 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v16 = v15;
    }
    else
    {
      v15 = Size + 1;
      v6 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 < 0 )
      goto LABEL_32;
    if ( !pProxyInfo.lpszProxyBypass )
    {
      v18 = 0;
      goto LABEL_37;
    }
    StringCch = CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned long>(
                  (const unsigned __int16 *)pProxyInfo.lpszProxyBypass,
                  &Size,
                  v17);
    v6 = StringCch;
    if ( StringCch >= 0 )
    {
      v18 = Size;
LABEL_37:
      v6 = 0;
      if ( v16 )
      {
        v19 = 2 * v16;
        if ( (2 * v16) >> 1 != v16 )
        {
          v6 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
          v19 = Size;
        }
      }
      else
      {
        v19 = 0;
      }
      v20 = v19;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
      if ( v6 < 0 )
        goto LABEL_32;
      v21 = v19 + v18;
      if ( v19 + v18 < v19 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      else
        v19 += v18;
      v22 = v19;
      v6 = v21 < v20 ? 0x80070216 : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
      if ( v21 < v20 )
        goto LABEL_32;
      v23 = v19 + 24;
      if ( v19 + 24 < v19 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      else
        v19 += 24;
      v6 = v23 < v22 ? 0x80070216 : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
      if ( v23 < v22 )
        goto LABEL_32;
      v5 = (WINHTTP_PROXY_INFO *)LocalAlloc(0x40u, v19);
      SP<unsigned short,SP_HLOCAL<unsigned short>>::Reset(&v29);
      if ( !v5 )
      {
        v29 = 0LL;
        v6 = -2147024882;
LABEL_32:
        v10 = v6;
        goto LABEL_5;
      }
      *v5 = pProxyInfo;
      v5->lpszProxy = (LPWSTR)&v5[1];
      memcpy_0(&v5[1], pProxyInfo.lpszProxy, 2LL * v15);
      if ( v18 )
      {
        v24 = &v5->lpszProxy[v15];
        v5->lpszProxyBypass = v24;
        memcpy_0(v24, pProxyInfo.lpszProxyBypass, v18);
      }
LABEL_54:
      v29 = 0LL;
      *a3 = v5;
      goto LABEL_55;
    }
  }
LABEL_4:
  v10 = StringCch;
LABEL_5:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
LABEL_55:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v28);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v26);
  SH<void *,SH_HGLOBAL>::Reset(&v30);
  SH<void *,SH_HGLOBAL>::Reset(&v31);
  SH<void *,SH_HGLOBAL>::Reset(&v32);
  SH<void *,SH_HGLOBAL>::Reset(&v33);
  SH<void *,SH_HGLOBAL>::Reset(&v34);
  SP<unsigned short,SP_HLOCAL<unsigned short>>::Reset(&v29);
  return (unsigned int)v6;
}
