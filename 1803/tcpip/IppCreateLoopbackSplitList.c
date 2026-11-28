/*
 * XREFs of IppCreateLoopbackSplitList @ 0x1C008D820
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0014410 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C0015650 (IppFragmentPackets.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0027C70 (IpNlpFastContinueSendDatagram.c)
 * Callees:
 *     IppPendPacket @ 0x1C002ED30 (IppPendPacket.c)
 *     IppCreateStrongClonePacket @ 0x1C00872BC (IppCreateStrongClonePacket.c)
 *     IppCreateClonePacket @ 0x1C0087384 (IppCreateClonePacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 */

char __fastcall IppCreateLoopbackSplitList(__int64 a1, char a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbp
  char v5; // r13
  char v6; // r12
  char v8; // al
  __int64 v10; // rbx
  _QWORD *v11; // r14
  __int128 *v12; // rcx
  _QWORD *v14; // rbx
  _QWORD *v15; // r15
  __int128 *v16; // rax
  __int128 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // ebx
  int v21; // eax
  __int64 v22; // [rsp+60h] [rbp+8h]
  __int64 v23; // [rsp+60h] [rbp+8h]
  __int64 v25; // [rsp+70h] [rbp+18h]

  v25 = a3;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  *a4 = 0LL;
  v6 = 0;
  a4[1] = a4;
  v8 = a2;
  v10 = *(_QWORD *)(v4 + 144);
  if ( (v10 & 4) != 0 )
  {
    v5 = 1;
    goto LABEL_21;
  }
  if ( (v10 & 8) != 0 )
  {
    v6 = 1;
LABEL_21:
    if ( *(_DWORD *)(a1 + 248) == 1 )
      *(_BYTE *)(a1 + 178) |= 8u;
  }
  v11 = *(_QWORD **)(v4 + 8);
  if ( !*v11 && !a2 )
  {
    v12 = IppPendPacket(a1);
    if ( !v12 )
    {
      IppCompleteAndFreePacketList(a1, 0LL);
      return 0;
    }
    HIDWORD(v22) = HIDWORD(v10);
    if ( v5 )
    {
      v20 = v10 & 0xFFFFFEF0 | 0x108;
    }
    else
    {
      if ( !v6 )
      {
LABEL_8:
        *(_QWORD *)a4[1] = v12;
        a4[1] = v12;
        return 0;
      }
      v20 = v10 & 0xFFFFFEE4 | 0x110;
    }
    LODWORD(v22) = v20;
    *(_QWORD *)(v4 + 144) = v22;
    goto LABEL_8;
  }
  v14 = *(_QWORD **)(v4 + 8);
  if ( !v11 )
    return 1;
  while ( 1 )
  {
    v15 = (_QWORD *)*v14;
    *v14 = 0LL;
    *(_QWORD *)(v4 + 8) = v14;
    v16 = v8 ? (__int128 *)IppCreateStrongClonePacket(a1, a3) : IppCreateClonePacket(a1, a3, a3, (__int64)a4);
    *v14 = v15;
    v17 = v16;
    *(_QWORD *)(v4 + 8) = v11;
    if ( !v16 )
      break;
    v18 = *((_QWORD *)v16 + 1);
    v19 = *(_QWORD *)(v18 + 144);
    HIDWORD(v23) = HIDWORD(v19);
    if ( v5 )
    {
      v21 = v19 & 0xFFFFFEF0 | 0x108;
LABEL_29:
      LODWORD(v23) = v21;
      *(_QWORD *)(v18 + 144) = v23;
      goto LABEL_16;
    }
    if ( v6 )
    {
      v21 = v19 & 0xFFFFFEE4 | 0x110;
      goto LABEL_29;
    }
LABEL_16:
    a3 = v25;
    *((_QWORD *)v17 + 2) = 0LL;
    *((_QWORD *)v17 + 3) = 0LL;
    *(_QWORD *)a4[1] = v17;
    v8 = a2;
    a4[1] = v17;
    v14 = (_QWORD *)*v14;
    if ( !v14 )
      return 1;
  }
  if ( *a4 )
  {
    IppCompleteAndFreePacketList(*a4, 0LL);
    *a4 = 0LL;
    a4[1] = a4;
  }
  return 1;
}
