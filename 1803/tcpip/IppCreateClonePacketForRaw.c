/*
 * XREFs of IppCreateClonePacketForRaw @ 0x1C0056960
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0017B20 (IppReceiveHeaderBatch.c)
 *     IppProcessDeliverList @ 0x1C0054580 (IppProcessDeliverList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     IppCreateClonePacket @ 0x1C0087384 (IppCreateClonePacket.c)
 *     IppCopyNetBufferListInfo @ 0x1C008CEC4 (IppCopyNetBufferListInfo.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     McTemplateK0ppqq @ 0x1C015E6E8 (McTemplateK0ppqq.c)
 */

__int64 __fastcall IppCreateClonePacketForRaw(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // ebx
  _BYTE *v7; // r12
  __int64 v8; // rdi
  __int64 ClonePacket; // rax
  int v11; // edx
  int v12; // r8d
  __int64 v13; // rcx
  unsigned __int8 v14; // r14
  __int64 v15; // rax
  int v16; // edx
  int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rcx
  char *v22; // rax
  char *v23; // rbx
  __int16 v24; // ax
  __int64 v25; // rcx

  v3 = *(_DWORD *)(a1 + 48);
  if ( (int *)a2 == &Ipv4Global )
  {
    v7 = *(_BYTE **)(a1 + 272);
    if ( v7 )
    {
      if ( (unsigned __int8)(v7[9] - 50) <= 1u )
      {
        v14 = 4 * (*v7 & 0xF);
        v15 = ((__int64 (*)(void))IppCreateClonePacket)();
        v8 = v15;
        if ( v15 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
          {
            McTemplateK0ppqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v16,
              v17,
              *(_QWORD *)(a1 + 8),
              *(_QWORD *)(v15 + 8),
              *(_WORD *)(a1 + 104),
              *(_WORD *)(a2 + 28));
          }
          v19 = *(_QWORD *)(v8 + 8);
          *(_QWORD *)(v8 + 72) = 0LL;
          if ( NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v19 + 8), v14, 0) >= 0 )
          {
            v20 = *(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL);
            v21 = *(_QWORD *)(v20 + 8);
            if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
              v22 = *(char **)(v21 + 24);
            else
              v22 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
            v23 = &v22[*(unsigned int *)(v20 + 16)];
            memmove(v23, v7, v14);
            v23[9] = *(_BYTE *)(a1 + 44);
            v24 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL) + 24LL);
            *((_WORD *)v23 + 5) = 0;
            *((_WORD *)v23 + 1) = __ROR2__(v24, 8);
            v25 = *(_QWORD *)(v8 + 8);
            *(_BYTE *)(v8 + 177) &= ~0x80u;
            *(_QWORD *)(v8 + 272) = v23;
            NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v25 + 8), v14);
            *(_DWORD *)(v8 + 48) = v14;
            if ( a3 )
            {
              IppCopyNetBufferListInfo(*(_QWORD *)(v8 + 8), *(_QWORD *)(a1 + 8));
              IppCompleteAndFreePacketList(a1, 0LL);
            }
            return v8;
          }
          if ( a3 )
            IppCompleteAndFreePacketList(a1, 0LL);
          v18 = v8;
        }
        else
        {
          if ( !a3 )
            return 0LL;
          v18 = a1;
        }
        IppCompleteAndFreePacketList(v18, 0LL);
        return 0LL;
      }
    }
  }
  if ( a3 )
  {
    v8 = a1;
    *(_QWORD *)(a1 + 72) = 0LL;
    return v8;
  }
  NetioRetreatNetBufferList(*(_QWORD *)(a1 + 8), v3, 0LL);
  ClonePacket = IppCreateClonePacket(a1, a2);
  v8 = ClonePacket;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    McTemplateK0ppqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v11,
      v12,
      *(_QWORD *)(a1 + 8),
      *(_QWORD *)(ClonePacket + 8),
      *(_WORD *)(a1 + 104),
      *(_WORD *)(a2 + 28));
  NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v3);
  if ( v8 )
  {
    v13 = *(_QWORD *)(v8 + 8);
    *(_QWORD *)(v8 + 72) = 0LL;
    NetioAdvanceNetBufferList(v13, v3);
    *(_DWORD *)(v8 + 48) = v3;
    return v8;
  }
  return 0LL;
}
