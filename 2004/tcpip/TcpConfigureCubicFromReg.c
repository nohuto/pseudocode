/*
 * XREFs of TcpConfigureCubicFromReg @ 0x1C0116834
 * Callers:
 *     TcpReloadRegistryConfig @ 0x1C00F9850 (TcpReloadRegistryConfig.c)
 *     TcpStartCubicModule @ 0x1C01168B0 (TcpStartCubicModule.c)
 * Callees:
 *     TcpCheckCubicHystartUshortParam @ 0x1C0116678 (TcpCheckCubicHystartUshortParam.c)
 *     TcpCheckCubicLimitedSlowStartDivisor @ 0x1C011675C (TcpCheckCubicLimitedSlowStartDivisor.c)
 */

__int64 TcpConfigureCubicFromReg()
{
  TcpCheckCubicLimitedSlowStartDivisor();
  TcpCheckCubicHystartUshortParam((__int64)L"HystartMinEta", &CubicHystartMinEta, 4000);
  TcpCheckCubicHystartUshortParam((__int64)L"HystartMaxEta", &CubicHystartMaxEta, 16000);
  TcpCheckCubicHystartUshortParam((__int64)L"HystartNSampling", &CubicHystartNSampling, 8);
  return TcpCheckCubicHystartUshortParam((__int64)L"HystartLowSsthresh", &CubicHystartLowSsthresh, 16);
}
