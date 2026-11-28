/*
 * XREFs of IppSegmentRscNbl @ 0x1C0188B4C
 * Callers:
 *     IppIpsSendNbl @ 0x1C018E4C8 (IppIpsSendNbl.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C00CC624 (IppChecksumDatagram.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01BD5D0 (SegLibCreateMultiNbNblClone.c)
 */

_WORD *__fastcall IppSegmentRscNbl(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  struct _NET_BUFFER *v4; // rbp
  ULONG v5; // r14d
  unsigned int v6; // r12d
  PVOID DataBuffer; // rbx
  unsigned int v8; // r13d
  ULONG v9; // ecx
  char v10; // al
  bool v11; // r15
  unsigned int CurrentMdlOffset; // edx
  unsigned int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // eax
  char v16; // bp
  char v17; // al
  int v18; // ecx
  int v19; // eax
  int MultiNbNblClone; // eax
  __int64 v21; // rcx
  bool v22; // sf
  char *v23; // rax
  ULONG v25; // [rsp+B0h] [rbp+8h]
  char *v26; // [rsp+B8h] [rbp+10h]
  _WORD *v27; // [rsp+C0h] [rbp+18h]
  __int64 v28; // [rsp+C8h] [rbp+20h]

  v2 = a1;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = *(struct _NET_BUFFER **)(a1 + 8);
  v28 = *(_QWORD *)(a2 + 16);
  v5 = 20;
  v6 = *(unsigned __int16 *)(a1 + 320);
  v26 = *(char **)(*(_QWORD *)v3 + 40LL);
  if ( v26 != Ipv4Global )
    v5 = 40;
  *(_WORD *)(a1 + 320) = 0;
  DataBuffer = NdisGetDataBuffer(v4, v5, 0LL, 1u, 0);
  NdisAdvanceNetBufferDataStart(v4, v5, 0, 0LL);
  v27 = NdisGetDataBuffer(v4, 0x14u, 0LL, 1u, 0);
  NdisRetreatNetBufferDataStart(v4, v5, 0, 0LL);
  v8 = 4 * (*((unsigned __int8 *)v27 + 12) >> 4);
  v9 = v4->DataLength - v5 - v8;
  v10 = *(_BYTE *)(v3 + 402) & 0x10;
  v25 = v9;
  v11 = v10 != 0;
  if ( v26 == Ipv4Global )
  {
    if ( !v10
      || !*(_DWORD *)(v3 + 840)
      || v6 < *(_DWORD *)(v3 + 848)
      || v9 > *(_DWORD *)(v3 + 844)
      || (CurrentMdlOffset = v4->CurrentMdlOffset, CurrentMdlOffset < *(unsigned __int8 *)(*(_QWORD *)(v3 + 40) + 8LL))
      || *(_DWORD *)(v4->Link.Region + 40) - CurrentMdlOffset < v5 + v8 )
    {
      v11 = 0;
    }
    *((_WORD *)DataBuffer + 1) = 0;
    *((_WORD *)DataBuffer + 5) = 0;
    v27[8] = IppChecksumDatagram(0LL, 0, (__int64)DataBuffer + 12, (__int64)DataBuffer + 16, 4u, 6, 0);
    *(_DWORD *)(v2 + 160) &= ~0x80000000;
  }
  else
  {
    if ( !v10
      || !*(_DWORD *)(v3 + 852)
      || v6 < *(_DWORD *)(v3 + 860)
      || v9 > *(_DWORD *)(v3 + 856)
      || (v13 = v4->CurrentMdlOffset, v13 < *(unsigned __int8 *)(*(_QWORD *)(v3 + 40) + 8LL))
      || *(_DWORD *)(v4->Link.Region + 40) - v13 < v5 + v8 )
    {
      v11 = 0;
    }
    *((_WORD *)DataBuffer + 2) = 0;
    v27[8] = IppChecksumDatagram(0LL, 0, (__int64)DataBuffer + 8, (__int64)DataBuffer + 24, 0x10u, 6, 0);
    *(_DWORD *)(v2 + 160) |= 0x80000000;
  }
  v14 = *(_DWORD *)(v2 + 160) & 0xC00FFFFF | ((v5 | 0x400) << 20);
  *(_DWORD *)(v2 + 160) = v14;
  v15 = (v6 + v25 - 1) / v6;
  if ( v15 >= *(_DWORD *)(v28 + 84) - v5 - v8 )
    v15 = *(_DWORD *)(v28 + 84) - v5 - v8;
  *(_DWORD *)(v2 + 160) = v14 ^ (v14 ^ v15) & 0xFFFFF;
  *(_QWORD *)(v2 + 144) = 0LL;
  LODWORD(DataBuffer) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( v11 )
  {
    ++*((_QWORD *)TcpipGlobalCounters + 24 * (_QWORD)DataBuffer + 13);
  }
  else
  {
    v16 = 1;
    if ( (*(_BYTE *)(v3 + 402) & 0x10) == 0
      || (v17 = *(_BYTE *)(v3 + 120), (v17 & 8) == 0)
      || v8 > 0x14 && (v17 & 0x10) == 0
      || v26 == Ipv4Global && (v17 & 1) == 0 )
    {
      v18 = 0;
      v19 = 0;
      if ( v26 == Ipv4Global )
        v18 = 16;
      v16 = 0;
      LOBYTE(v19) = v26 != Ipv4Global;
      *(_DWORD *)(v2 + 144) = (v5 << 16) | (v19 + 5) | v18;
    }
    MultiNbNblClone = SegLibCreateMultiNbNblClone(*(unsigned __int8 *)(*(_QWORD *)(v3 + 40) + 8LL), v2);
    v21 = 192LL * (_QWORD)DataBuffer;
    v22 = MultiNbNblClone < 0;
    v23 = (char *)TcpipGlobalCounters;
    if ( v22 )
    {
      *(_WORD *)(v2 + 320) = v6;
      v2 = 0LL;
      ++*(_QWORD *)&v23[v21 + 128];
    }
    else
    {
      if ( v16 )
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v21 + 112);
      else
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v21 + 120);
      NetioInitializeNetBufferListContextPrimitive(v27, v2, IppSegmentedNblCompletionRoutine, v25);
      NetioDereferenceNetBufferList(v2, 0LL);
      return v27;
    }
  }
  return (_WORD *)v2;
}
