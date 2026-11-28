/*
 * XREFs of IppCreateStrongClonePacket @ 0x1C002ED64
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C002DDD4 (IppCreateLoopbackSplitList.c)
 *     IppCreateClonePacketForForwarding @ 0x1C0174EB4 (IppCreateClonePacketForForwarding.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     IppCreateClonePacket @ 0x1C002FAC0 (IppCreateClonePacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C0081138 (IppCompleteAndFreePacketList.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCreateStrongClonePacket(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  __int64 ClonePacket; // rbx
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // rcx
  char *v11; // rax
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 60);
  v4 = *(_QWORD *)(a1 + 8);
  v13 = 0LL;
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v4 + 8), v2);
  ClonePacket = IppCreateClonePacket(a1, a2);
  NetioRetreatNetBuffer(*(_QWORD *)(v4 + 8), (unsigned int)v2, 0LL);
  if ( !ClonePacket )
    return 0LL;
  v7 = *(_QWORD *)(ClonePacket + 8);
  if ( (int)NetioRetreatNetBuffer(*(_QWORD *)(v7 + 8), (unsigned int)v2, 0LL) < 0 )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"retreat strong clone (IPNG)");
    IppCompleteAndFreePacketList(ClonePacket, 0LL);
    return 0LL;
  }
  v9 = *(_QWORD *)(v7 + 8);
  v10 = *(_QWORD *)(v9 + 8);
  if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
    v11 = *(char **)(v10 + 24);
  else
    v11 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
  RtlCopyMdlToBuffer(
    *(_QWORD *)(*(_QWORD *)(v4 + 8) + 32LL),
    *(unsigned int *)(*(_QWORD *)(v4 + 8) + 40LL),
    &v11[*(unsigned int *)(v9 + 16)],
    v2,
    &v13);
  return ClonePacket;
}
