/*
 * XREFs of TcpValidateReceive @ 0x1C001BB40
 * Callers:
 *     TcpReceive @ 0x1C001B160 (TcpReceive.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0033114 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     InetInspectReceiveDiscard @ 0x1C0094270 (InetInspectReceiveDiscard.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C010F264 (TcpRecordSoftErrorDatagram.c)
 */

_BYTE *__fastcall TcpValidateReceive(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rax
  UINT AlignOffset; // edx
  __int64 v6; // r13
  unsigned __int16 v8; // r10
  const IN6_ADDR *v9; // rcx
  BOOLEAN v10; // al
  struct _NET_BUFFER *v11; // rbx
  _BYTE *DataBuffer; // rbp
  ULONG v13; // esi
  ULONG DataLength; // r15d
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  ULONG v20; // ecx
  __int64 v21; // rcx
  int v22; // edx
  unsigned int v23; // edx
  _DWORD *v25; // rcx
  _BYTE *v26; // rax
  int v27; // eax
  __int64 v28; // rax
  _QWORD v29[4]; // [rsp+40h] [rbp-58h] BYREF
  int v30; // [rsp+60h] [rbp-38h]
  int v31; // [rsp+64h] [rbp-34h]
  ULONG v32; // [rsp+68h] [rbp-30h]

  v3 = *(_QWORD *)(a2 + 8);
  AlignOffset = 0;
  v6 = a3;
  *(_DWORD *)(v3 + 140) = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 1 )
  {
    InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 6, 0, 0, a2, 0, 1);
LABEL_42:
    ++*(_DWORD *)((v6 << 7) + *(_QWORD *)(a1 + 128) + 48);
    return 0LL;
  }
  v8 = *(_WORD *)(a1 + 24);
  v9 = *(const IN6_ADDR **)(a2 + 24);
  if ( v8 == 23 )
  {
    v10 = IN6_IS_ADDR_UNSPECIFIED(v9);
  }
  else
  {
    if ( !*(_DWORD *)v9->u.Byte )
    {
LABEL_41:
      InetInspectReceiveDiscard(v8, 6, 0, 0, a2, AlignOffset, AlignOffset);
      goto LABEL_42;
    }
    v10 = 0;
  }
  if ( v10 )
    goto LABEL_41;
  v11 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  if ( v11->DataLength < 0x14 )
  {
    InetInspectReceiveDiscard(v8, 6, 0, 0, a2, AlignOffset, 2);
    goto LABEL_42;
  }
  DataBuffer = NdisGetDataBuffer(v11, 0x14u, (PVOID)(a2 + 88), 1u, AlignOffset);
  v13 = 4 * ((unsigned __int8)DataBuffer[12] >> 4);
  if ( v13 < 0x14 || (DataLength = v11->DataLength, v13 > DataLength) )
  {
    InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 6, 0, 0, a2, 0, 2);
    if ( TcpEstatsDataCount )
      TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 8LL);
    goto LABEL_42;
  }
  if ( v13 > 0x14 && *(_DWORD *)(v11->Link.Region + 40) - v11->CurrentMdlOffset < v13 )
  {
    v26 = NdisGetDataBuffer(v11, v13, (PVOID)(a2 + 88), 1u, 0);
    DataLength = v11->DataLength;
    DataBuffer = v26;
  }
  v15 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(a2 + 8));
  if ( v15 )
  {
    if ( v15 != MmBadPointer )
    {
      v25 = (_DWORD *)v15[3];
      if ( v25 )
      {
        if ( (*v25 & 0x100000) != 0 )
          goto LABEL_13;
      }
    }
  }
  v16 = *(_QWORD *)(a1 + 32);
  v17 = *(_QWORD *)(a2 + 8);
  v18 = *(_DWORD *)(v16 + 16);
  if ( v18 != 6 )
  {
    if ( v18 == 17 )
    {
      v27 = *(_DWORD *)(v17 + 144);
      if ( (v27 & 0x10) != 0 )
        goto LABEL_13;
      if ( (v27 & 2) != 0 )
        goto LABEL_36;
    }
    goto LABEL_35;
  }
  v19 = *(_DWORD *)(v17 + 144);
  if ( (v19 & 8) == 0 )
  {
    if ( (v19 & 1) != 0 )
    {
LABEL_36:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 6, 0, 0, a2, 0, 3);
      if ( TcpEstatsDataCount )
        TcpRecordSoftErrorDatagram(a1, a2, DataBuffer, 7LL);
      ++*((_QWORD *)TcpipGlobalCounters + 16 * v6 + 11);
      goto LABEL_42;
    }
LABEL_35:
    v29[0] = *(_QWORD *)(a1 + 40);
    v29[1] = *(_QWORD *)(v17 + 8);
    v29[2] = *(_QWORD *)(a2 + 24);
    v29[3] = **(_QWORD **)(*(_QWORD *)(a2 + 32) + 16LL);
    v30 = *(_DWORD *)(v16 + 16);
    v28 = *(_QWORD *)(a1 + 48);
    v32 = DataLength;
    v31 = 0;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(v28 + 8))(v29) == 0xFFFF )
      goto LABEL_13;
    goto LABEL_36;
  }
LABEL_13:
  v20 = v13 + v11->CurrentMdlOffset;
  if ( v20 >= *(_DWORD *)(v11->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v11, v13, 0, 0LL);
  }
  else
  {
    v11->DataOffset += v13;
    v11->DataLength -= v13;
    v11->CurrentMdlOffset = v20;
  }
  *(_DWORD *)(a2 + 48) += v13;
  v21 = *(_QWORD *)(a2 + 8);
  v22 = *(_DWORD *)(v21 + 136);
  if ( (DataBuffer[13] & 8) != 0 )
    v23 = v22 | 0x80000000;
  else
    v23 = v22 & 0x7FFFFFFF;
  *(_DWORD *)(v21 + 136) = v23;
  return DataBuffer;
}
