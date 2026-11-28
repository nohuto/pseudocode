/*
 * XREFs of ?Attach@?$SP@UWINHTTP_PROXY_INFO@@V?$DP_HLOCAL@UWINHTTP_PROXY_INFO@@@@@@QEAAXPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18021E7E8
 * Callers:
 *     ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x18021FA4C (-Insert@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@V.c)
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x1802208DC (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_HLOCAL@G@@@@QEAAXXZ @ 0x1800ED5A8 (-Reset@-$SP@GV-$SP_HLOCAL@G@@@@QEAAXXZ.c)
 */

HLOCAL __fastcall SP<WINHTTP_PROXY_INFO,DP_HLOCAL<WINHTTP_PROXY_INFO>>::Attach(void **a1, void *a2)
{
  HLOCAL result; // rax

  result = SP<unsigned short,SP_HLOCAL<unsigned short>>::Reset(a1);
  *a1 = a2;
  return result;
}
