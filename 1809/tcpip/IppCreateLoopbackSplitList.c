/*
 * XREFs of IppCreateLoopbackSplitList @ 0x1C00AFFF8
 * Callers:
 *     IppFragmentPackets @ 0x1C00755B0 (IppFragmentPackets.c)
 * Callees:
 *     IppCreateStrongClonePacket @ 0x1C00B00FC (IppCreateStrongClonePacket.c)
 *     IppCreateClonePacket @ 0x1C00B01C8 (IppCreateClonePacket.c)
 *     IppPendPacket @ 0x1C00C91B4 (IppPendPacket.c)
 *     IppLbLogAndDropPackets @ 0x1C0189BF0 (IppLbLogAndDropPackets.c)
 */

char __fastcall IppCreateLoopbackSplitList(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbp
  char v5; // r15
  char v6; // r13
  __int64 v9; // rbx
  char v10; // al
  _QWORD *v12; // r14
  _QWORD *v13; // rbx
  _QWORD *v14; // r15
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v20; // rcx
  int v21; // ebx
  int v22; // eax
  char v23; // [rsp+60h] [rbp+8h]
  __int64 v24; // [rsp+60h] [rbp+8h]
  char v25; // [rsp+68h] [rbp+10h]
  __int64 v26; // [rsp+78h] [rbp+20h]

  v25 = a2;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  *a4 = 0LL;
  v6 = 0;
  a4[1] = a4;
  v23 = 0;
  v9 = *(_QWORD *)(v4 + 144);
  v10 = a2;
  if ( (v9 & 4) != 0 )
  {
    v5 = 1;
    v23 = 1;
  }
  else
  {
    if ( (v9 & 8) == 0 )
      goto LABEL_3;
    v6 = 1;
  }
  if ( *(_DWORD *)(a1 + 248) == 1 )
    *(_BYTE *)(a1 + 178) |= 8u;
LABEL_3:
  v12 = *(_QWORD **)(v4 + 8);
  if ( !*v12 && !(_BYTE)a2 )
  {
    v20 = IppPendPacket(a1, a2, a3);
    if ( !v20 )
    {
      IppLbLogAndDropPackets(a3, a1, 264LL, 0LL);
      return 0;
    }
    HIDWORD(v24) = HIDWORD(v9);
    if ( v5 )
    {
      v21 = v9 & 0xFFFFFEF0 | 0x108;
    }
    else
    {
      if ( !v6 )
        goto LABEL_21;
      v21 = v9 & 0xFFFFFEE4 | 0x110;
    }
    LODWORD(v24) = v21;
    *(_QWORD *)(v4 + 144) = v24;
LABEL_21:
    *(_QWORD *)a4[1] = v20;
    a4[1] = v20;
    return 0;
  }
  v13 = *(_QWORD **)(v4 + 8);
  if ( !v12 )
    return 1;
  while ( 1 )
  {
    v14 = (_QWORD *)*v13;
    *v13 = 0LL;
    *(_QWORD *)(v4 + 8) = v13;
    v15 = v10 ? IppCreateStrongClonePacket(a1, a3) : IppCreateClonePacket(a1, a3);
    *v13 = v14;
    v16 = v15;
    *(_QWORD *)(v4 + 8) = v12;
    if ( !v15 )
      break;
    v17 = *(_QWORD *)(v15 + 8);
    v18 = *(_QWORD *)(v17 + 144);
    HIDWORD(v26) = HIDWORD(v18);
    if ( v23 )
    {
      v22 = v18 & 0xFFFFFEF0 | 0x108;
LABEL_29:
      LODWORD(v26) = v22;
      *(_QWORD *)(v17 + 144) = v26;
      goto LABEL_11;
    }
    if ( v6 )
    {
      v22 = v18 & 0xFFFFFEE4 | 0x110;
      goto LABEL_29;
    }
LABEL_11:
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 0LL;
    *(_QWORD *)a4[1] = v16;
    v10 = v25;
    a4[1] = v16;
    v13 = (_QWORD *)*v13;
    if ( !v13 )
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
