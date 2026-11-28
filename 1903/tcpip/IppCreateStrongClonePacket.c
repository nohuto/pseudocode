/*
 * XREFs of IppCreateStrongClonePacket @ 0x1C006AB4C
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C006A9FC (IppCreateLoopbackSplitList.c)
 *     IppCreateClonePacketForForwarding @ 0x1C01928DC (IppCreateClonePacketForForwarding.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C006A8A8 (IppCompleteAndFreePacketList.c)
 *     IppCreateClonePacket @ 0x1C006AC5C (IppCreateClonePacket.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppCreateStrongClonePacket(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  __int64 ClonePacket; // rax
  struct _NET_BUFFER *v7; // rcx
  __int64 v8; // rbx
  unsigned int CurrentMdlOffset; // eax
  __int64 v10; // rdi
  struct _NET_BUFFER *v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rcx
  char *v15; // rax
  char v17; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 60);
  v4 = *(_QWORD *)(a1 + 8);
  NetioAdvanceNetBuffer(*(_QWORD *)(v4 + 8), v2);
  ClonePacket = IppCreateClonePacket(a1, a2);
  v7 = *(struct _NET_BUFFER **)(v4 + 8);
  v8 = ClonePacket;
  CurrentMdlOffset = v7->CurrentMdlOffset;
  if ( CurrentMdlOffset < (unsigned int)v2 )
  {
    NdisRetreatNetBufferDataStart(v7, v2, 0, NetioAllocateMdl);
  }
  else
  {
    v7->DataOffset -= v2;
    v7->DataLength += v2;
    v7->CurrentMdlOffset = CurrentMdlOffset - v2;
  }
  if ( !v8 )
    return 0LL;
  v10 = *(_QWORD *)(v8 + 8);
  v11 = *(struct _NET_BUFFER **)(v10 + 8);
  v12 = v11->CurrentMdlOffset;
  if ( v12 >= (unsigned int)v2 )
  {
    v11->DataOffset -= v2;
    v11->DataLength += v2;
    v11->CurrentMdlOffset = v12 - v2;
    goto LABEL_6;
  }
  if ( NdisRetreatNetBufferDataStart(v11, v2, 0, NetioAllocateMdl) < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    IppCompleteAndFreePacketList(v8, 0);
    return 0LL;
  }
LABEL_6:
  v13 = *(_QWORD *)(v10 + 8);
  v14 = *(_QWORD *)(v13 + 8);
  if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
    v15 = *(char **)(v14 + 24);
  else
    v15 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
  RtlCopyMdlToBuffer(
    *(_QWORD *)(*(_QWORD *)(v4 + 8) + 32LL),
    *(unsigned int *)(*(_QWORD *)(v4 + 8) + 40LL),
    &v15[*(unsigned int *)(v13 + 16)],
    v2,
    &v17);
  return v8;
}
