/*
 * XREFs of TcpInitializeFastopenKeyGeneration @ 0x1C0103E14
 * Callers:
 *     TcpStartTcbModule @ 0x1C0106E80 (TcpStartTcbModule.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1C004ED28 (TcpUpdateFastopenKey.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0101E00 (McTemplateK0qq_EtwWriteTransfer.c)
 *     RtlInitializeScalableMrswLock @ 0x1C0101FA4 (RtlInitializeScalableMrswLock.c)
 */

NTSTATUS TcpInitializeFastopenKeyGeneration()
{
  NTSTATUS result; // eax
  __int64 v1; // [rsp+20h] [rbp-18h]
  int pbInput; // [rsp+40h] [rbp+8h] BYREF

  pbInput = 128;
  RtlInitializeScalableMrswLock((__int64)&qword_1C0209280);
  result = BCryptOpenAlgorithmProvider(&phAlgorithm, L"RNG", 0LL, 1u);
  if ( result >= 0 )
  {
    result = BCryptOpenAlgorithmProvider(&hAlgorithm, L"AES", 0LL, 1u);
    if ( result >= 0 )
    {
      BCryptSetProperty(hAlgorithm, L"KeyLength", (PUCHAR)&pbInput, 4u, 0);
      BCryptSetProperty(hAlgorithm, L"ChainingMode", (PUCHAR)L"ChainingModeECB", 0x20u, 0);
      return TcpUpdateFastopenKey(0LL, 0);
    }
    else
    {
      if ( dword_1C0200D24 == 1 && (byte_1C0208D81 & 0x10) != 0 )
      {
        LODWORD(v1) = result;
        result = McTemplateK0qq_EtwWriteTransfer(
                   MICROSOFT_TCPIP_PROVIDER_Context,
                   &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                   &MICROSOFT_TCPIP_PROVIDER,
                   4,
                   v1);
      }
      hAlgorithm = 0LL;
    }
  }
  else
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D81 & 0x10) != 0 )
    {
      LODWORD(v1) = result;
      result = McTemplateK0qq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                 &MICROSOFT_TCPIP_PROVIDER,
                 3,
                 v1);
    }
    phAlgorithm = 0LL;
  }
  return result;
}
