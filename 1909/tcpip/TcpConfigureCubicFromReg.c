/*
 * XREFs of TcpConfigureCubicFromReg @ 0x1C009F6C4
 * Callers:
 *     TcpStartCubicModule @ 0x1C009F520 (TcpStartCubicModule.c)
 *     TcpReloadRegistryConfig @ 0x1C01351F0 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpCheckCubicHystartUshortParam @ 0x1C009F73C (TcpCheckCubicHystartUshortParam.c)
 *     TcpCheckCubicLimitedSlowStartDivisor @ 0x1C009F804 (TcpCheckCubicLimitedSlowStartDivisor.c)
 */

__int64 TcpConfigureCubicFromReg()
{
  TcpCheckCubicLimitedSlowStartDivisor();
  TcpCheckCubicHystartUshortParam(L"HystartMinEta", &CubicHystartMinEta, 4000LL);
  TcpCheckCubicHystartUshortParam(L"HystartMaxEta", &CubicHystartMaxEta, 16000LL);
  TcpCheckCubicHystartUshortParam(L"HystartNSampling", &CubicHystartNSampling, 8LL);
  return TcpCheckCubicHystartUshortParam(L"HystartLowSsthresh", &CubicHystartLowSsthresh, 16LL);
}
