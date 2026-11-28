/*
 * XREFs of IppForwardPacketsPostInspection @ 0x1C018119C
 * Callers:
 *     IppForwardPackets @ 0x1C009AAA0 (IppForwardPackets.c)
 *     IppInspectInjectForward @ 0x1C01815F0 (IppInspectInjectForward.c)
 * Callees:
 *     IppCopyNetBufferListInfo @ 0x1C00B082C (IppCopyNetBufferListInfo.c)
 *     NetioGetDataBufferIfSafe @ 0x1C00D87B0 (NetioGetDataBufferIfSafe.c)
 *     IppGetPacketCount @ 0x1C017F700 (IppGetPacketCount.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C01818B8 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C01A114C (Ipv4pProcessOptionsPostForwarding.c)
 */

char __fastcall IppForwardPacketsPostInspection(char *a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int16 v8; // ax
  unsigned int PacketCount; // eax
  __int64 v10; // r10
  char *DataBufferIfSafe; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdi

  if ( (*(_BYTE *)(a2 + 404) & 0x20) != 0 )
  {
    v8 = 20;
    if ( a1 != Ipv4Global )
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
  if ( (int)NetioRetreatNetBufferList(*(_QWORD *)(a4 + 8), *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL), 0LL) >= 0 )
  {
    DataBufferIfSafe = NetioGetDataBufferIfSafe(
                         *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL),
                         *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL),
                         *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 9LL));
    v12 = *(_QWORD *)(a4 + 8);
    v13 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL);
    if ( DataBufferIfSafe )
    {
      NetioAdvanceNetBufferList(v12, v13);
      return 1;
    }
    NetioAdvanceNetBufferList(v12, v13);
    v14 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a4 + 8), 0LL);
    v15 = v14;
    if ( v14 )
    {
      IppCopyNetBufferListInfo(v14, *(_QWORD *)(a4 + 8));
      NetioDereferenceNetBufferList(*(_QWORD *)(a4 + 8), 0LL);
      *(_QWORD *)(a4 + 8) = v15;
      return 1;
    }
  }
  return 0;
}
