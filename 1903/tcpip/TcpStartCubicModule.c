/*
 * XREFs of TcpStartCubicModule @ 0x1C009DE50
 * Callers:
 *     <none>
 * Callees:
 *     TcpConfigureCubicFromReg @ 0x1C009DFF4 (TcpConfigureCubicFromReg.c)
 */

__int64 TcpStartCubicModule()
{
  TcpStartedModules |= 0x100000000uLL;
  TcpConfigureCubicFromReg();
  return 0LL;
}
