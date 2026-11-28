/*
 * XREFs of ?Attach@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXPEAX@Z @ 0x18021E790
 * Callers:
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x18021EFA0 (-GetAutoProxyConfigUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z.c)
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18021F0EC (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWIN.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ @ 0x18022005C (-Reset@-$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ.c)
 */

__int64 __fastcall SH<void *,SH_HGLOBAL>::Attach(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = SH<void *,SH_HGLOBAL>::Reset();
  *a1 = a2;
  return result;
}
