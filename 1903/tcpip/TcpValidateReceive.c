/*
 * XREFs of TcpValidateReceive @ 0x1C0022030
 * Callers:
 *     TcpReceive @ 0x1C0020260 (TcpReceive.c)
 * Callees:
 *     InetInspectReceiveDiscard @ 0x1C00066D8 (InetInspectReceiveDiscard.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C014B5D8 (TcpRecordSoftErrorDatagram.c)
 */

_BYTE *__fastcall TcpValidateReceive(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r13
  unsigned __int16 v6; // cx
  __int64 v7; // rax
  struct _NET_BUFFER *v8; // rbx
  _BYTE *DataBuffer; // rbp
  ULONG v10; // esi
  ULONG DataLength; // r15d
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rax
  ULONG v19; // ecx
  __int64 v20; // rcx
  int v21; // edx
  unsigned int v22; // edx
  _DWORD *v24; // rcx
  _BYTE *v25; // rax
  int v26; // eax
  __int64 v27; // [rsp+40h] [rbp-58h] BYREF
  __int128 v28; // [rsp+48h] [rbp-50h]
  __int128 v29; // [rsp+58h] [rbp-40h]
  __int64 v30; // [rsp+68h] [rbp-30h]

  v4 = a3;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
  v6 = *(_WORD *)(a1 + 24);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 1 )
  {
    InetInspectReceiveDiscard(v6, 6u, 0, 0, a2, 0, 1);
LABEL_30:
    ++*(_DWORD *)((v4 << 7) + *(_QWORD *)(a1 + 128) + 48);
    return 0LL;
  }
  v7 = *(_QWORD *)(a2 + 24);
  if ( v6 != 23 )
  {
    if ( *(_DWORD *)v7 )
      goto LABEL_4;
LABEL_40:
    InetInspectReceiveDiscard(v6, 6u, 0, 0, a2, 0, 0);
    goto LABEL_30;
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
    goto LABEL_40;
  }
LABEL_4:
  v8 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  if ( v8->DataLength < 0x14 )
  {
    InetInspectReceiveDiscard(v6, 6u, 0, 0, a2, 0, 2);
    goto LABEL_30;
  }
  DataBuffer = NdisGetDataBuffer(v8, 0x14u, (PVOID)(a2 + 88), 1u, 0);
  v10 = 4 * ((unsigned __int8)DataBuffer[12] >> 4);
  if ( v10 < 0x14 || (DataLength = v8->DataLength, v10 > DataLength) )
  {
    InetInspectReceiveDiscard(*(_WORD *)(a1 + 24), 6u, 0, 0, a2, 0, 2);
    if ( TcpEstatsDataCount )
      TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 8LL);
    goto LABEL_30;
  }
  if ( v10 > 0x14 && *(_DWORD *)(v8->Link.Region + 40) - v8->CurrentMdlOffset < v10 )
  {
    v25 = NdisGetDataBuffer(v8, v10, (PVOID)(a2 + 88), 1u, 0);
    DataLength = v8->DataLength;
    DataBuffer = v25;
  }
  v12 = *(_QWORD *)(a2 + 8);
  v28 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v13 = (_QWORD *)WfpNblInfoGet(v12);
  if ( v13 )
  {
    if ( v13 != MmBadPointer )
    {
      v24 = (_DWORD *)v13[3];
      if ( v24 )
      {
        if ( (*v24 & 0x100000) != 0 )
          goto LABEL_13;
      }
    }
  }
  v14 = *(_QWORD *)(a1 + 32);
  v15 = *(_QWORD *)(a2 + 8);
  v16 = *(_DWORD *)(v14 + 16);
  if ( v16 != 6 )
  {
    if ( v16 != 17 )
      goto LABEL_12;
    v26 = *(_DWORD *)(v15 + 144);
    if ( (v26 & 0x10) != 0 )
      goto LABEL_13;
    if ( (v26 & 2) == 0 )
    {
LABEL_12:
      v27 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)&v28 = *(_QWORD *)(v15 + 8);
      *((_QWORD *)&v28 + 1) = *(_QWORD *)(a2 + 24);
      *(_QWORD *)&v29 = **(_QWORD **)(*(_QWORD *)(a2 + 32) + 16LL);
      *((_QWORD *)&v29 + 1) = *(unsigned int *)(v14 + 16);
      v18 = *(_QWORD *)(a1 + 48);
      LODWORD(v30) = DataLength;
      if ( (*(unsigned int (__fastcall **)(__int64 *))(v18 + 8))(&v27) == 0xFFFF )
        goto LABEL_13;
    }
LABEL_27:
    InetInspectReceiveDiscard(*(_WORD *)(a1 + 24), 6u, 0, 0, a2, 0, 3);
    if ( TcpEstatsDataCount )
      TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 7LL);
    ++*((_QWORD *)TcpipGlobalCounters + 24 * v4 + 11);
    goto LABEL_30;
  }
  v17 = *(_DWORD *)(v15 + 144);
  if ( (v17 & 8) == 0 )
  {
    if ( (v17 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_27;
  }
LABEL_13:
  v19 = v10 + v8->CurrentMdlOffset;
  if ( v19 >= *(_DWORD *)(v8->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v8, v10, 0, 0LL);
  }
  else
  {
    v8->DataOffset += v10;
    v8->DataLength -= v10;
    v8->CurrentMdlOffset = v19;
  }
  *(_DWORD *)(a2 + 48) += v10;
  v20 = *(_QWORD *)(a2 + 8);
  v21 = *(_DWORD *)(v20 + 136);
  if ( (DataBuffer[13] & 8) != 0 )
    v22 = v21 | 0x80000000;
  else
    v22 = v21 & 0x7FFFFFFF;
  *(_DWORD *)(v20 + 136) = v22;
  return DataBuffer;
}
