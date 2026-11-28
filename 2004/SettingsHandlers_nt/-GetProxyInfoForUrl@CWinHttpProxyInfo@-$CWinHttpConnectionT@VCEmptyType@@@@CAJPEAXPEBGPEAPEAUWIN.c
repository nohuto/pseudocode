/*
 * XREFs of ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x1802140C4
 * Callers:
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x180213718 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x18008D9D4 (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x18008DA98 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x180214824 (-GetAutoProxyConfigUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z.c)
 *     ??$GetStringBufferLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x1802158FC (--$GetStringBufferLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     memcpy_0 @ 0x180237158 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfoForUrl(
        void *a1,
        const WCHAR *a2,
        WINHTTP_PROXY_INFO **a3)
{
  WINHTTP_PROXY_INFO *v3; // rdi
  LPWSTR v4; // r12
  LPWSTR v5; // r13
  LPWSTR lpszProxy; // r14
  LPWSTR lpszProxyBypass; // r15
  const WCHAR *v8; // rbx
  const WCHAR *v9; // rsi
  void *lpszAutoConfigUrl; // rcx
  BOOL fAutoDetect; // eax
  int StringCch; // ecx
  int v13; // ecx
  int StringBuffer; // ecx
  int v15; // ecx
  HANDLE ProcessHeap; // rax
  LPWSTR v17; // rcx
  int v18; // edx
  unsigned int v19; // r8d
  int v20; // edx
  unsigned int v21; // r8d
  int v22; // ecx
  unsigned int v23; // r8d
  unsigned int v24; // edx
  unsigned int v25; // edx
  WINHTTP_PROXY_INFO *v26; // rax
  unsigned int v27; // edx
  WCHAR *v28; // rcx
  HANDLE v29; // rax
  HANDLE v30; // rax
  unsigned int uBytes; // [rsp+28h] [rbp-79h]
  unsigned int uBytes_4; // [rsp+2Ch] [rbp-75h] BYREF
  unsigned int v34; // [rsp+30h] [rbp-71h] BYREF
  const WCHAR *v35; // [rsp+38h] [rbp-69h] BYREF
  size_t Size; // [rsp+40h] [rbp-61h]
  const WCHAR *v37; // [rsp+48h] [rbp-59h] BYREF
  HGLOBAL hMem; // [rsp+50h] [rbp-51h]
  WINHTTP_PROXY_INFO pProxyInfo; // [rsp+58h] [rbp-49h] BYREF
  WINHTTP_CURRENT_USER_IE_PROXY_CONFIG pProxyConfig; // [rsp+70h] [rbp-31h] BYREF
  WINHTTP_AUTOPROXY_OPTIONS pAutoProxyOptions; // [rsp+90h] [rbp-11h] BYREF
  __int64 v42; // [rsp+B0h] [rbp+Fh]
  int v46; // [rsp+120h] [rbp+7Fh]

  v42 = -2LL;
  v3 = 0LL;
  memset(&pProxyInfo, 0, sizeof(pProxyInfo));
  v4 = 0LL;
  v5 = 0LL;
  memset(&pAutoProxyOptions, 0, sizeof(pAutoProxyOptions));
  memset(&pProxyConfig, 0, sizeof(pProxyConfig));
  lpszProxy = 0LL;
  hMem = 0LL;
  lpszProxyBypass = 0LL;
  v8 = 0LL;
  v35 = 0LL;
  v9 = 0LL;
  v37 = 0LL;
  v46 = 0;
  pAutoProxyOptions.dwFlags = 2;
  if ( !WinHttpGetIEProxyConfigForCurrentUser(&pProxyConfig) )
    goto LABEL_12;
  lpszProxy = pProxyConfig.lpszProxy;
  lpszAutoConfigUrl = pProxyConfig.lpszAutoConfigUrl;
  hMem = pProxyConfig.lpszAutoConfigUrl;
  lpszProxyBypass = pProxyConfig.lpszProxyBypass;
  fAutoDetect = pProxyConfig.fAutoDetect;
  uBytes_4 = fAutoDetect;
  if ( pProxyConfig.lpszAutoConfigUrl )
  {
    StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(pProxyConfig.lpszAutoConfigUrl, &v34);
    v46 = StringCch;
    if ( StringCch >= 0 )
    {
      v13 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(hMem, v34, &v35);
      v46 = v13;
      if ( v13 < 0 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
      v8 = v35;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v13);
    StringBuffer = v46;
    if ( v46 < 0 )
      goto LABEL_9;
    fAutoDetect = uBytes_4;
    lpszAutoConfigUrl = hMem;
  }
  hMem = lpszAutoConfigUrl;
  if ( fAutoDetect )
  {
LABEL_12:
    if ( (int)CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetAutoProxyConfigUrl(&v37, 0LL) < 0 )
    {
      v9 = v37;
    }
    else
    {
      if ( v8 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, (LPVOID)(v8 - 2));
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      }
      v8 = v37;
    }
  }
  if ( v8
    && ((pAutoProxyOptions.lpszAutoConfigUrl = v8, WinHttpGetProxyForUrl(a1, a2, &pAutoProxyOptions, &pProxyInfo))
     || (pAutoProxyOptions.dwFlags |= 0x10000u, WinHttpGetProxyForUrl(a1, a2, &pAutoProxyOptions, &pProxyInfo))) )
  {
    v17 = pProxyInfo.lpszProxy;
    v4 = pProxyInfo.lpszProxy;
    v5 = pProxyInfo.lpszProxyBypass;
  }
  else
  {
    v17 = pProxyInfo.lpszProxy;
    if ( pProxyConfig.lpszProxy )
    {
      if ( *pProxyConfig.lpszProxy && (*pProxyConfig.lpszProxy != 58 || pProxyConfig.lpszProxy[1]) )
      {
        pProxyInfo.dwAccessType = 3;
        v17 = pProxyConfig.lpszProxy;
        pProxyInfo.lpszProxy = pProxyConfig.lpszProxy;
      }
      if ( pProxyConfig.lpszProxyBypass
        && *pProxyConfig.lpszProxyBypass
        && (*pProxyConfig.lpszProxyBypass != 58 || pProxyConfig.lpszProxyBypass[1]) )
      {
        pProxyInfo.lpszProxyBypass = pProxyConfig.lpszProxyBypass;
      }
    }
  }
  if ( !v17 )
    goto LABEL_59;
  StringBuffer = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(v17, &v34);
  v46 = StringBuffer;
  v18 = 0;
  if ( StringBuffer < 0 )
    goto LABEL_9;
  uBytes = v34 + 1;
  if ( v34 + 1 < v34 )
  {
    v46 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    uBytes = v19;
  }
  else
  {
    ++v34;
    v46 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v18);
  StringBuffer = v46;
  if ( v46 < 0 )
    goto LABEL_9;
  if ( pProxyInfo.lpszProxyBypass )
  {
    StringBuffer = CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned long>(
                     pProxyInfo.lpszProxyBypass,
                     &uBytes_4);
    v46 = StringBuffer;
    if ( StringBuffer < 0 )
    {
LABEL_9:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringBuffer);
      goto LABEL_60;
    }
    LODWORD(Size) = uBytes_4;
  }
  else
  {
    LODWORD(Size) = 0;
  }
  v20 = 0;
  v46 = 0;
  v21 = uBytes;
  if ( uBytes )
  {
    v22 = 2 * uBytes;
    uBytes *= 2;
    if ( (2 * v21) >> 1 != v21 )
    {
      v46 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v22 = -2147024362;
      uBytes = -2147024362;
    }
  }
  else
  {
    v22 = 0;
    uBytes = 0;
    v46 = 0;
  }
  LODWORD(v37) = v22;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v20);
  StringBuffer = v46;
  if ( v46 < 0 )
    goto LABEL_9;
  v23 = uBytes + Size;
  LODWORD(v35) = uBytes + Size;
  if ( uBytes + (unsigned int)Size < uBytes )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v24 = uBytes + Size;
    uBytes += Size;
  }
  uBytes_4 = v24;
  v46 = v23 < (unsigned int)v37 ? 0x80070216 : 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v46);
  if ( (unsigned int)v35 < (unsigned int)v37 )
    goto LABEL_50;
  v25 = uBytes + 24;
  LODWORD(v35) = uBytes + 24;
  if ( uBytes + 24 < uBytes )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  else
    uBytes += 24;
  v46 = v25 < uBytes_4 ? 0x80070216 : 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v46);
  if ( (unsigned int)v35 < uBytes_4 )
  {
LABEL_50:
    StringBuffer = v46;
    goto LABEL_9;
  }
  v26 = (WINHTTP_PROXY_INFO *)LocalAlloc(0x40u, uBytes);
  v3 = v26;
  if ( !v26 )
  {
    StringBuffer = -2147024882;
    v46 = -2147024882;
    goto LABEL_9;
  }
  *v26 = pProxyInfo;
  v26->lpszProxy = (LPWSTR)&v26[1];
  v35 = (const WCHAR *)(2LL * v34);
  memcpy_0(&v26[1], pProxyInfo.lpszProxy, (size_t)v35);
  v27 = Size;
  if ( (_DWORD)Size )
  {
    v28 = (LPWSTR)((char *)v3->lpszProxy + (unsigned __int64)v35);
    v3->lpszProxyBypass = v28;
    memcpy_0(v28, pProxyInfo.lpszProxyBypass, v27);
  }
LABEL_59:
  *a3 = v3;
  v15 = v46;
LABEL_60:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v15);
  if ( v9 )
  {
    v29 = GetProcessHeap();
    HeapFree(v29, 0, (LPVOID)(v9 - 2));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  if ( v8 )
  {
    v30 = GetProcessHeap();
    HeapFree(v30, 0, (LPVOID)(v8 - 2));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  if ( lpszProxyBypass )
    GlobalFree(lpszProxyBypass);
  if ( hMem )
    GlobalFree(hMem);
  if ( lpszProxy )
    GlobalFree(lpszProxy);
  if ( v5 )
    GlobalFree(v5);
  if ( v4 )
    GlobalFree(v4);
  return (unsigned int)v46;
}
