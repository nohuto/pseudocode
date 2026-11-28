/*
 * XREFs of TcpValidateReceive @ 0x1C0028070
 * Callers:
 *     TcpReceive @ 0x1C00271F0 (TcpReceive.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C00CFC44 (InetInspectReceiveDiscard.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0149ABC (TcpRecordSoftErrorDatagram.c)
 */

_BYTE *__fastcall TcpValidateReceive(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r13
  int v6; // ecx
  __int64 v7; // rax
  struct _NET_BUFFER *v8; // rbx
  _BYTE *DataBuffer; // rbp
  ULONG v10; // esi
  ULONG DataLength; // r15d
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  ULONG v17; // ecx
  __int64 v18; // rcx
  int v19; // edx
  unsigned int v20; // edx
  _DWORD *v22; // rcx
  _BYTE *v23; // rax
  int v24; // eax
  __int64 v25; // rax
  _QWORD v26[4]; // [rsp+40h] [rbp-58h] BYREF
  int v27; // [rsp+60h] [rbp-38h]
  int v28; // [rsp+64h] [rbp-34h]
  ULONG v29; // [rsp+68h] [rbp-30h]

  v4 = a3;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  v6 = *(unsigned __int16 *)(a1 + 24);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 1 )
  {
    InetInspectReceiveDiscard(v6, 6, 0, 0, a2, 0, 1);
LABEL_48:
    ++*(_DWORD *)((v4 << 7) + *(_QWORD *)(a1 + 128) + 48);
    return 0LL;
  }
  v7 = *(_QWORD *)(a2 + 24);
  if ( (_WORD)v6 != 23 )
  {
    if ( *(_DWORD *)v7 )
      goto LABEL_4;
LABEL_34:
    InetInspectReceiveDiscard(v6, 6, 0, 0, a2, 0, 0);
    goto LABEL_48;
  }
  if ( !*(_WORD *)v7
    && !*(_WORD *)(v7 + 2)
    && !*(_WORD *)(v7 + 4)
    && !*(_WORD *)(v7 + 6)
    && !*(_WORD *)(v7 + 8)
    && !*(_WORD *)(v7 + 10)
    && !*(_WORD *)(v7 + 12)
    && !*(_WORD *)(v7 + 14) )
  {
    goto LABEL_34;
  }
LABEL_4:
  v8 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  if ( v8->DataLength < 0x14 )
  {
    InetInspectReceiveDiscard(v6, 6, 0, 0, a2, 0, 2);
    goto LABEL_48;
  }
  DataBuffer = NdisGetDataBuffer(v8, 0x14u, (PVOID)(a2 + 88), 1u, 0);
  v10 = 4 * ((unsigned __int8)DataBuffer[12] >> 4);
  if ( v10 < 0x14 || (DataLength = v8->DataLength, v10 > DataLength) )
  {
    InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 6, 0, 0, a2, 0, 2);
    if ( TcpEstatsDataCount )
      TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 8LL);
    goto LABEL_48;
  }
  if ( v10 > 0x14 && *(_DWORD *)(v8->Link.Region + 40) - v8->CurrentMdlOffset < v10 )
  {
    v23 = NdisGetDataBuffer(v8, v10, (PVOID)(a2 + 88), 1u, 0);
    DataLength = v8->DataLength;
    DataBuffer = v23;
  }
  v12 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(a2 + 8));
  if ( v12 )
  {
    if ( v12 != MmBadPointer )
    {
      v22 = (_DWORD *)v12[3];
      if ( v22 )
      {
        if ( (*v22 & 0x100000) != 0 )
          goto LABEL_11;
      }
    }
  }
  v13 = *(_QWORD *)(a1 + 32);
  v14 = *(_QWORD *)(a2 + 8);
  v15 = *(_DWORD *)(v13 + 16);
  if ( v15 != 6 )
  {
    if ( v15 == 17 )
    {
      v24 = *(_DWORD *)(v14 + 144);
      if ( (v24 & 0x10) != 0 )
        goto LABEL_11;
      if ( (v24 & 2) != 0 )
        goto LABEL_43;
    }
    goto LABEL_42;
  }
  v16 = *(_DWORD *)(v14 + 144);
  if ( (v16 & 8) == 0 )
  {
    if ( (v16 & 1) != 0 )
    {
LABEL_43:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 6, 0, 0, a2, 0, 3);
      if ( TcpEstatsDataCount )
        TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 7LL);
      ++*((_QWORD *)TcpipGlobalCounters + 24 * v4 + 11);
      goto LABEL_48;
    }
LABEL_42:
    v26[0] = *(_QWORD *)(a1 + 40);
    v26[1] = *(_QWORD *)(v14 + 8);
    v26[2] = *(_QWORD *)(a2 + 24);
    v26[3] = **(_QWORD **)(*(_QWORD *)(a2 + 32) + 16LL);
    v27 = *(_DWORD *)(v13 + 16);
    v25 = *(_QWORD *)(a1 + 48);
    v29 = DataLength;
    v28 = 0;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(v25 + 8))(v26) == 0xFFFF )
      goto LABEL_11;
    goto LABEL_43;
  }
LABEL_11:
  v17 = v10 + v8->CurrentMdlOffset;
  if ( v17 >= *(_DWORD *)(v8->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v8, v10, 0, 0LL);
  }
  else
  {
    v8->DataOffset += v10;
    v8->DataLength -= v10;
    v8->CurrentMdlOffset = v17;
  }
  *(_DWORD *)(a2 + 48) += v10;
  v18 = *(_QWORD *)(a2 + 8);
  v19 = *(_DWORD *)(v18 + 136);
  if ( (DataBuffer[13] & 8) != 0 )
    v20 = v19 | 0x80000000;
  else
    v20 = v19 & 0x7FFFFFFF;
  *(_DWORD *)(v18 + 136) = v20;
  return DataBuffer;
}
