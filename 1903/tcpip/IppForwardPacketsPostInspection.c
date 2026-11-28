/*
 * XREFs of IppForwardPacketsPostInspection @ 0x1C0182D2C
 * Callers:
 *     IppForwardPackets @ 0x1C0075EC8 (IppForwardPackets.c)
 *     IppInspectInjectForward @ 0x1C01831D0 (IppInspectInjectForward.c)
 * Callees:
 *     IppCopyNetBufferListInfo @ 0x1C0091C10 (IppCopyNetBufferListInfo.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppGetPacketCount @ 0x1C0181114 (IppGetPacketCount.c)
 *     NetioGetDataBufferIfSafe @ 0x1C018276C (NetioGetDataBufferIfSafe.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C01834C4 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C01A2DB0 (Ipv4pProcessOptionsPostForwarding.c)
 */

char __fastcall IppForwardPacketsPostInspection(char *a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int16 v8; // ax
  unsigned int PacketCount; // eax
  __int64 v10; // r9
  __int64 v11; // r8
  const wchar_t *v12; // r9
  char *DataBufferIfSafe; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rdi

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
  PacketCount = IppGetPacketCount(*(_QWORD **)(a4 + 8));
  *(_QWORD *)(v10 + 40) += PacketCount;
  if ( (int)NetioRetreatNetBufferList(*(_QWORD *)(a4 + 8), *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL), 0LL) < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
      return 0;
    v12 = L"retreat MAC header (IPNG)";
LABEL_21:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v11, v12);
    return 0;
  }
  DataBufferIfSafe = NetioGetDataBufferIfSafe(
                       *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL),
                       *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL),
                       *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 9LL));
  v14 = *(_QWORD *)(a4 + 8);
  v15 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 40) + 8LL);
  if ( DataBufferIfSafe )
  {
    NetioAdvanceNetBufferList(v14, v15);
  }
  else
  {
    NetioAdvanceNetBufferList(v14, v15);
    v16 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a4 + 8), 0LL);
    v17 = v16;
    if ( !v16 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC93 & 8) == 0 )
        return 0;
      v12 = L"NBL clone to forward (IPNG)";
      goto LABEL_21;
    }
    IppCopyNetBufferListInfo(v16, *(_QWORD *)(a4 + 8));
    NetioDereferenceNetBufferList(*(_QWORD *)(a4 + 8), 0LL);
    *(_QWORD *)(a4 + 8) = v17;
  }
  return 1;
}
