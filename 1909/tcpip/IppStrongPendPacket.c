/*
 * XREFs of IppStrongPendPacket @ 0x1C0188220
 * Callers:
 *     IpGetSessionInformationPend @ 0x1C017FC54 (IpGetSessionInformationPend.c)
 * Callees:
 *     IppPendPacket @ 0x1C008BE10 (IppPendPacket.c)
 *     IppCopyNetBufferListInfo @ 0x1C00932E0 (IppCopyNetBufferListInfo.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

_OWORD *__fastcall IppStrongPendPacket(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbx
  __int64 v4; // r8
  _OWORD *v6; // rdi

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v3 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"NBL for strong pend packet (IPNG)");
    return 0LL;
  }
  v6 = IppPendPacket(a1);
  if ( !v6 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v3, v1);
  *((_QWORD *)v6 + 1) = v3;
  NetioDereferenceNetBufferList(v1, 0LL);
  return v6;
}
