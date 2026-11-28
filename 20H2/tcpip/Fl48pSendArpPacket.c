/*
 * XREFs of Fl48pSendArpPacket @ 0x1C0088970
 * Callers:
 *     Fl48SendNeighborAdvertisement @ 0x1C0088910 (Fl48SendNeighborAdvertisement.c)
 *     Fl48SendNeighborSolicitation @ 0x1C0088940 (Fl48SendNeighborSolicitation.c)
 * Callees:
 *     FlpSendPacketsHelper @ 0x1C0089870 (FlpSendPacketsHelper.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpLogPacketDiscard @ 0x1C01A6ADC (FlpLogPacketDiscard.c)
 */

__int64 __fastcall Fl48pSendArpPacket(__int64 a1, __int64 a2, __int64 a3, const DL_EUI48 *a4, unsigned __int16 a5)
{
  __int64 v6; // rbx
  int v8; // eax
  int v9; // edi
  __int64 v10; // r8
  const DL_EUI48 *v11; // rax
  _QWORD v13[4]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF

  v14 = 0LL;
  v13[0] = 0LL;
  v13[3] = 0LL;
  v6 = *(_QWORD *)(a1 + 40);
  v8 = *(_DWORD *)(v6 + 216);
  if ( v8 )
    return FlpLogPacketDiscard(v6, 0, 0, 1, 12, v8, -536854520);
  v9 = NetioPhCreateArpPacket(
         a5,
         *(unsigned __int8 *)(v6 + 984),
         *(unsigned __int8 *)(v6 + 986),
         v6 + 1300,
         a2,
         a3,
         a4,
         0,
         &v14);
  if ( v9 < 0 )
  {
    if ( v9 == -1073741670 && dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"ARP packet (FLNG)");
    return FlpLogPacketDiscard(v6, 0, 0, 1, 7, v9, -536854520);
  }
  else
  {
    v13[1] = v14;
    v11 = &eui48_broadcast;
    if ( a4 )
      v11 = a4;
    v13[2] = v11;
    return FlpSendPacketsHelper(a1, 0LL, 2054LL, v13);
  }
}
