/*
 * XREFs of TcpInitializeFastopenKeyGeneration @ 0x1C00AAC3C
 * Callers:
 *     TcpStartTcbModule @ 0x1C00A5110 (TcpStartTcbModule.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1C007F974 (TcpUpdateFastopenKey.c)
 *     RtlInitializeScalableMrswLock @ 0x1C00AC070 (RtlInitializeScalableMrswLock.c)
 *     McTemplateK0qq @ 0x1C013981C (McTemplateK0qq.c)
 */

signed int TcpInitializeFastopenKeyGeneration()
{
  signed int result; // eax
  int pbInput; // [rsp+40h] [rbp+8h] BYREF

  pbInput = 128;
  RtlInitializeScalableMrswLock(&qword_1C020BB80);
  result = BCryptOpenAlgorithmProvider(&phAlgorithm, L"RNG", 0LL, 1u);
  if ( result < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x10) != 0 )
      result = McTemplateK0qq(
                 (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                 &MICROSOFT_TCPIP_PROVIDER,
                 3u,
                 result);
    phAlgorithm = 0LL;
  }
  else
  {
    result = BCryptOpenAlgorithmProvider(&hAlgorithm, L"AES", 0LL, 1u);
    if ( result < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB1 & 0x10) != 0 )
        result = McTemplateK0qq(
                   (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                   &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                   &MICROSOFT_TCPIP_PROVIDER,
                   4u,
                   result);
      hAlgorithm = 0LL;
    }
    else
    {
      BCryptSetProperty(hAlgorithm, L"KeyLength", (PUCHAR)&pbInput, 4u, 0);
      BCryptSetProperty(hAlgorithm, L"ChainingMode", (PUCHAR)L"ChainingModeECB", 0x20u, 0);
      return TcpUpdateFastopenKey(0LL, 0);
    }
  }
  return result;
}
