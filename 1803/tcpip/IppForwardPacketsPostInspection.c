/*
 * XREFs of IppForwardPacketsPostInspection @ 0x1C0155034
 * Callers:
 *     IppForwardPackets @ 0x1C0079674 (IppForwardPackets.c)
 *     IppInspectInjectForward @ 0x1C0155450 (IppInspectInjectForward.c)
 * Callees:
 *     IppCopyNetBufferListInfo @ 0x1C008CEC4 (IppCopyNetBufferListInfo.c)
 *     IppGetPacketCount @ 0x1C0092328 (IppGetPacketCount.c)
 *     NetioGetDataBufferIfSafe @ 0x1C0154A88 (NetioGetDataBufferIfSafe.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C01558C0 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C017C02C (Ipv4pProcessOptionsPostForwarding.c)
 */

char __fastcall IppForwardPacketsPostInspection(int *a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int16 v8; // ax
  unsigned int PacketCount; // eax
  __int64 v10; // r10
  char *DataBufferIfSafe; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rdi

  if ( (*(_BYTE *)(a2 + 404) & 0x20) != 0 )
  {
    v8 = 20;
    if ( a1 != &Ipv4Global )
      v8 = 40;
    NetioPhClampMssOnIpPkt((unsigned __int16)(*(_WORD *)(a2 + 376) - v8 - 20), *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL));
  }
  IppOptionalUpdateTosFieldOnFwdPkt(a1, a4);
  if ( (*(_BYTE *)(a4 + 178) & 1) != 0 && *a3 == 1701736521 )
    Ipv4pProcessOptionsPostForwarding(a4);
  if ( (*(_BYTE *)(a4 + 176) & 0x10) == 0 && (!a3 || *a3 == 1701736521) )
  {
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 144LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a4 + 8) + 176LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)(a4 + 8) + 304LL) &= 0xFF000000;
  }
  PacketCount = IppGetPacketCount(*(_QWORD *)(a4 + 8));
  *(_QWORD *)(v10 + 40) += PacketCount;
  if ( (int)NetioRetreatNetBufferList(*(_QWORD *)(a4 + 8), *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL), 0LL) < 0 )
    return 0;
  DataBufferIfSafe = NetioGetDataBufferIfSafe(
                       *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL),
                       *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL),
                       *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 9LL));
  v13 = *(_QWORD *)(a4 + 8);
  v14 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL);
  if ( DataBufferIfSafe )
  {
    NetioAdvanceNetBufferList(v13, v14);
  }
  else
  {
    NetioAdvanceNetBufferList(v13, v14);
    v17 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a4 + 8), 0LL, v15, v16);
    v18 = v17;
    if ( !v17 )
      return 0;
    IppCopyNetBufferListInfo(v17, *(_QWORD *)(a4 + 8));
    NetioDereferenceNetBufferList(*(_QWORD *)(a4 + 8), 0LL);
    *(_QWORD *)(a4 + 8) = v18;
  }
  return 1;
}
