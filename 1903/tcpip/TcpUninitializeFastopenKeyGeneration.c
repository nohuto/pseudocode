/*
 * XREFs of TcpUninitializeFastopenKeyGeneration @ 0x1C0140CE0
 * Callers:
 *     TcpStartTcbModule @ 0x1C00A3A40 (TcpStartTcbModule.c)
 *     TcpStopTcbModule @ 0x1C013ED70 (TcpStopTcbModule.c)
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
