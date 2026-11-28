/*
 * XREFs of IppCreateLoopbackSplitList @ 0x1C006A9FC
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C001F3B0 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C001FD90 (IppFragmentPackets.c)
 * Callees:
 *     IppCreateStrongClonePacket @ 0x1C006AB4C (IppCreateStrongClonePacket.c)
 *     IppCreateClonePacket @ 0x1C006AC5C (IppCreateClonePacket.c)
 *     IppPendPacket @ 0x1C008A740 (IppPendPacket.c)
 *     IppLbLogAndDropPackets @ 0x1C018B42C (IppLbLogAndDropPackets.c)
 *     IppSetNdisChecksumForLoopbackPacket @ 0x1C018B63C (IppSetNdisChecksumForLoopbackPacket.c)
 */

char __fastcall IppCreateLoopbackSplitList(__int64 a1, char a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // r14
  char v6; // al
  __int64 v8; // rbx
  bool v10; // r15
  _QWORD *v11; // r12
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // eax
  __int64 v20; // r8
  __int64 v21; // r10
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // [rsp+60h] [rbp+8h]
  char v25; // [rsp+68h] [rbp+10h]
  _QWORD *v26; // [rsp+78h] [rbp+20h]
  __int64 v27; // [rsp+78h] [rbp+20h]

  v25 = a2;
  v4 = *(_QWORD **)(a1 + 8);
  a4[1] = a4;
  *a4 = 0LL;
  v6 = 0;
  v24 = 0;
  v8 = v4[18];
  v10 = 0;
  if ( (v8 & 4) != 0 )
  {
    v6 = 1;
    v24 = 1;
  }
  else
  {
    v10 = (v8 & 8) != 0;
  }
  if ( v4[40] )
  {
    v20 = 266LL;
    goto LABEL_22;
  }
  if ( (v6 || v10) && *(_DWORD *)(a1 + 248) == 1 )
    *(_BYTE *)(a1 + 178) |= 8u;
  v11 = (_QWORD *)v4[1];
  if ( !*v11 && !a2 )
  {
    if ( IppPendPacket() )
    {
      LOBYTE(v22) = v24;
      LOBYTE(v23) = v10;
      IppSetNdisChecksumForLoopbackPacket(v4, v22, v23, v8);
      *(_QWORD *)a4[1] = v21;
      a4[1] = v21;
      return 0;
    }
    v20 = 264LL;
LABEL_22:
    IppLbLogAndDropPackets(a3, a1, v20, 0LL);
    return 0;
  }
  v12 = (_QWORD *)v4[1];
  if ( !v11 )
    return 1;
  while ( 1 )
  {
    v13 = (_QWORD *)*v12;
    *v12 = 0LL;
    v26 = v13;
    v4[1] = v12;
    v14 = a2 ? IppCreateStrongClonePacket(a1, a3) : IppCreateClonePacket(a1, a3);
    v15 = v14;
    *v12 = v26;
    v4[1] = v11;
    if ( !v14 )
      break;
    v16 = *(_QWORD *)(v14 + 8);
    v17 = *(_QWORD *)(v16 + 144);
    HIDWORD(v27) = HIDWORD(v17);
    if ( v24 )
    {
      v18 = v17 & 0xFFFFFEF0 | 0x108;
      goto LABEL_17;
    }
    if ( v10 )
    {
      v18 = v17 & 0xFFFFFEE4 | 0x110;
LABEL_17:
      LODWORD(v27) = v18;
      *(_QWORD *)(v16 + 144) = v27;
    }
    a2 = v25;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
    *(_QWORD *)a4[1] = v15;
    a4[1] = v15;
    v12 = (_QWORD *)*v12;
    if ( !v12 )
      return 1;
  }
  if ( *a4 )
  {
    IppLbLogAndDropPackets(a3, *a4, 264LL, 0LL);
    *a4 = 0LL;
    a4[1] = a4;
  }
  return 1;
}
