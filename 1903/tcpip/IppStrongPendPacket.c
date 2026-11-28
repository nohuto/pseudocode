/*
 * XREFs of IppStrongPendPacket @ 0x1C0188830
 * Callers:
 *     IpGetSessionInformationPend @ 0x1C0180264 (IpGetSessionInformationPend.c)
 * Callees:
 *     IppPendPacket @ 0x1C008A740 (IppPendPacket.c)
 *     IppCopyNetBufferListInfo @ 0x1C0091C10 (IppCopyNetBufferListInfo.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

_OWORD *__fastcall IppStrongPendPacket(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // r8
  _OWORD *v7; // rdi

  v1 = *(_QWORD *)(a1 + 8);
  v4 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v4 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"NBL for strong pend packet (IPNG)");
    return 0LL;
  }
  v7 = IppPendPacket(a1, v3);
  if ( !v7 )
  {
    NetioDereferenceNetBufferList(v4, 0LL);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v4, v1);
  *((_QWORD *)v7 + 1) = v4;
  NetioDereferenceNetBufferList(v1, 0LL);
  return v7;
}
