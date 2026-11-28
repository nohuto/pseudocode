/*
 * XREFs of ?Reset@?$SP@GV?$SP_HLOCAL@G@@@@QEAAXXZ @ 0x1800D1120
 * Callers:
 *     _SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::CPCSystemWindowsSubscriptionStatus_::_1_::dtor$1 @ 0x1800D0E86 (_SystemSettings--DataModel--CPCSystemWindowsSubscriptionStatus--CPCSystemWindowsSub_ea_1800D0E86.c)
 *     ??1?$SP_HLOCAL@G@@QEAA@XZ @ 0x1800D1114 (--1-$SP_HLOCAL@G@@QEAA@XZ.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800D69B0 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x18024DFE4 (-AssignString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z.c)
 *     ?Attach@?$SP@UWINHTTP_PROXY_INFO@@V?$DP_HLOCAL@UWINHTTP_PROXY_INFO@@@@@@QEAAXPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18024E0F8 (-Attach@-$SP@UWINHTTP_PROXY_INFO@@V-$DP_HLOCAL@UWINHTTP_PROXY_INFO@@@@@@QEAAXPEAUWINHTTP_PROXY_I.c)
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18024E9FC (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWIN.c)
 *     ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1802500A8 (-SetSize@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@.c)
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x1802501F8 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SP<unsigned short,SP_HLOCAL<unsigned short>>::Reset(void **a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *a1 = 0LL;
  }
  return result;
}
