/*
 * XREFs of TcpConfigureCubicFromReg @ 0x1C00C4EC0
 * Callers:
 *     TcpStartCubicModule @ 0x1C00C4E70 (TcpStartCubicModule.c)
 *     TcpReloadRegistryConfig @ 0x1C0132E60 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpCheckCubicHystartUshortParam @ 0x1C00C4F38 (TcpCheckCubicHystartUshortParam.c)
 *     TcpCheckCubicLimitedSlowStartDivisor @ 0x1C00C5000 (TcpCheckCubicLimitedSlowStartDivisor.c)
 */

__int64 TcpConfigureCubicFromReg()
{
  TcpCheckCubicLimitedSlowStartDivisor();
  TcpCheckCubicHystartUshortParam(L"HystartMinEta", &CubicHystartMinEta, 4000LL);
  TcpCheckCubicHystartUshortParam(L"HystartMaxEta", &CubicHystartMaxEta, 16000LL);
  TcpCheckCubicHystartUshortParam(L"HystartNSampling", &CubicHystartNSampling, 8LL);
  return TcpCheckCubicHystartUshortParam(L"HystartLowSsthresh", &CubicHystartLowSsthresh, 16LL);
}
