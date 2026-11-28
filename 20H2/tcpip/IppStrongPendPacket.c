/*
 * XREFs of IppStrongPendPacket @ 0x1C0168800
 * Callers:
 *     IpGetSessionInformationPend @ 0x1C015CB50 (IpGetSessionInformationPend.c)
 * Callees:
 *     IppPendPacket @ 0x1C0095AB0 (IppPendPacket.c)
 *     IppCopyNetBufferListInfo @ 0x1C009A064 (IppCopyNetBufferListInfo.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int128 *__fastcall IppStrongPendPacket(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbx
  __int64 v4; // r8
  __int128 *v6; // rdi

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v3 )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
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
