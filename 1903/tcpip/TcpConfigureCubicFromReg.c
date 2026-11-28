/*
 * XREFs of TcpConfigureCubicFromReg @ 0x1C009DFF4
 * Callers:
 *     TcpStartCubicModule @ 0x1C009DE50 (TcpStartCubicModule.c)
 *     TcpReloadRegistryConfig @ 0x1C0135880 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpCheckCubicHystartUshortParam @ 0x1C009E06C (TcpCheckCubicHystartUshortParam.c)
 *     TcpCheckCubicLimitedSlowStartDivisor @ 0x1C009E134 (TcpCheckCubicLimitedSlowStartDivisor.c)
 */

__int64 TcpConfigureCubicFromReg()
{
  TcpCheckCubicLimitedSlowStartDivisor();
  TcpCheckCubicHystartUshortParam(L"HystartMinEta", &CubicHystartMinEta, 4000LL);
  TcpCheckCubicHystartUshortParam(L"HystartMaxEta", &CubicHystartMaxEta, 16000LL);
  TcpCheckCubicHystartUshortParam(L"HystartNSampling", &CubicHystartNSampling, 8LL);
  return TcpCheckCubicHystartUshortParam(L"HystartLowSsthresh", &CubicHystartLowSsthresh, 16LL);
}
