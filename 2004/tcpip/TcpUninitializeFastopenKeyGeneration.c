/*
 * XREFs of TcpUninitializeFastopenKeyGeneration @ 0x1C0108D14
 * Callers:
 *     TcpStartTcbModule @ 0x1C0106620 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C0106DC0 (TcpStopTcbModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpUninitializeFastopenKeyGeneration()
{
  NTSTATUS result; // eax

  if ( hKey )
  {
    result = BCryptDestroyKey(hKey);
    hKey = 0LL;
  }
  if ( hAlgorithm )
  {
    result = BCryptCloseAlgorithmProvider(hAlgorithm, 0);
    hAlgorithm = 0LL;
  }
  if ( phAlgorithm )
  {
    result = BCryptCloseAlgorithmProvider(phAlgorithm, 0);
    phAlgorithm = 0LL;
  }
  return result;
}
