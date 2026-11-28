/*
 * XREFs of ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x18024E0C8
 * Callers:
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18024E1F0 (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWIN.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800C6C84 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800C7304 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Attach@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXPEAX@Z @ 0x18024D93C (-Attach@-$SH@PEAXVSH_HGLOBAL@@@@QEAAXPEAX@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ @ 0x18024F048 (-Reset@-$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetAutoProxyConfigUrl(_QWORD *a1)
{
  signed int LastError; // eax
  unsigned int v3; // ebx
  int v4; // ecx
  int v5; // r8d
  int v6; // eax
  __int64 v7; // rax
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  LPWSTR ppwstrAutoConfigUrl; // [rsp+40h] [rbp+18h] BYREF
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v11 = 0LL;
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&v9);
  if ( WinHttpDetectAutoProxyConfigUrl(3u, &ppwstrAutoConfigUrl) )
  {
    SH<void *,SH_HGLOBAL>::Attach(&v11, (__int64)ppwstrAutoConfigUrl);
    v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
           (unsigned __int16 *)ppwstrAutoConfigUrl,
           (__int64)&v9,
           v5);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v7 = v9;
      v9 = 0LL;
      *a1 = v7;
      goto LABEL_11;
    }
    v4 = v6;
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError )
    {
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v3 = -2147467259;
    }
    v4 = v3;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
LABEL_11:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v9);
  SH<void *,SH_HGLOBAL>::Reset(&v11);
  return v3;
}
