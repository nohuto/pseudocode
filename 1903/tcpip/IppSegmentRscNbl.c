/*
 * XREFs of IppSegmentRscNbl @ 0x1C018A31C
 * Callers:
 *     IppIpsSendNbl @ 0x1C018FCF8 (IppIpsSendNbl.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C008D740 (IppChecksumDatagram.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01C1308 (SegLibCreateMultiNbNblClone.c)
 */

_WORD *__fastcall IppSegmentRscNbl(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  struct _NET_BUFFER *v4; // rbp
  ULONG v5; // edi
  unsigned int v6; // r12d
  PVOID DataBuffer; // rbx
  unsigned int v8; // r13d
  ULONG v9; // ecx
  char v10; // al
  bool v11; // r15
  unsigned int CurrentMdlOffset; // edx
  unsigned int v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // r8d
  unsigned int v16; // eax
  char v17; // bp
  char v18; // al
  int MultiNbNblClone; // eax
  __int64 v20; // rcx
  bool v21; // sf
  char *v22; // rax
  ULONG v24; // [rsp+B0h] [rbp+8h]
  char *v25; // [rsp+B8h] [rbp+10h]
  _WORD *v26; // [rsp+C0h] [rbp+18h]
  __int64 v27; // [rsp+C8h] [rbp+20h]

  v2 = a1;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = *(struct _NET_BUFFER **)(a1 + 8);
  v27 = *(_QWORD *)(a2 + 16);
  v5 = 20;
  v6 = *(unsigned __int16 *)(a1 + 320);
  v25 = *(char **)(*(_QWORD *)v3 + 40LL);
  if ( v25 != Ipv4Global )
    v5 = 40;
  *(_WORD *)(a1 + 320) = 0;
  DataBuffer = NdisGetDataBuffer(v4, v5, 0LL, 1u, 0);
  NdisAdvanceNetBufferDataStart(v4, v5, 0, 0LL);
  v26 = NdisGetDataBuffer(v4, 0x14u, 0LL, 1u, 0);
  NdisRetreatNetBufferDataStart(v4, v5, 0, 0LL);
  v8 = 4 * (*((unsigned __int8 *)v26 + 12) >> 4);
  v9 = v4->DataLength - v5 - v8;
  v10 = *(_BYTE *)(v3 + 402) & 0x10;
  v24 = v9;
  v11 = v10 != 0;
  if ( v25 == Ipv4Global )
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
    v26[8] = IppChecksumDatagram(0LL, 0, (__int64)DataBuffer + 12, (__int64)DataBuffer + 16, 4u, 6, 0);
    v13 = *(_DWORD *)(v2 + 160) & 0x7FFFFFFF;
  }
  else
  {
    if ( !v10
      || !*(_DWORD *)(v3 + 852)
      || v6 < *(_DWORD *)(v3 + 860)
      || v9 > *(_DWORD *)(v3 + 856)
      || (v14 = v4->CurrentMdlOffset, v14 < *(unsigned __int8 *)(*(_QWORD *)(v3 + 40) + 8LL))
      || *(_DWORD *)(v4->Link.Region + 40) - v14 < v5 + v8 )
    {
      v11 = 0;
    }
    *((_WORD *)DataBuffer + 2) = 0;
    v26[8] = IppChecksumDatagram(0LL, 0, (__int64)DataBuffer + 8, (__int64)DataBuffer + 24, 0x10u, 6, 0);
    v13 = *(_DWORD *)(v2 + 160) | 0x80000000;
  }
  v15 = v13 & 0xC00FFFFF | ((v5 | 0x400) << 20);
  *(_DWORD *)(v2 + 160) = v15;
  v16 = (v6 + v24 - 1) / v6;
  if ( v16 >= *(_DWORD *)(v27 + 84) - v5 - v8 )
    v16 = *(_DWORD *)(v27 + 84) - v5 - v8;
  *(_DWORD *)(v2 + 160) = v15 ^ (v15 ^ v16) & 0xFFFFF;
  *(_QWORD *)(v2 + 144) = 0LL;
  LODWORD(DataBuffer) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( v11 )
  {
    ++*((_QWORD *)TcpipGlobalCounters + 24 * (_QWORD)DataBuffer + 13);
  }
  else
  {
    v17 = 1;
    if ( (*(_BYTE *)(v3 + 402) & 0x10) == 0
      || (v18 = *(_BYTE *)(v3 + 120), (v18 & 8) == 0)
      || v8 > 0x14 && (v18 & 0x10) == 0
      || v25 == Ipv4Global && (v18 & 1) == 0 )
    {
      v17 = 0;
      *(_DWORD *)(v2 + 144) = (v25 == Ipv4Global) | (2
                                                   * ((v25 != Ipv4Global) | (8 * ((v25 == Ipv4Global) | (v5 << 12))) | 2));
    }
    MultiNbNblClone = SegLibCreateMultiNbNblClone(*(unsigned __int8 *)(*(_QWORD *)(v3 + 40) + 8LL), v2);
    v20 = 192LL * (_QWORD)DataBuffer;
    v21 = MultiNbNblClone < 0;
    v22 = (char *)TcpipGlobalCounters;
    if ( v21 )
    {
      *(_WORD *)(v2 + 320) = v6;
      v2 = 0LL;
      ++*(_QWORD *)&v22[v20 + 128];
    }
    else
    {
      if ( v17 )
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v20 + 112);
      else
        ++*(_QWORD *)((char *)TcpipGlobalCounters + v20 + 120);
      NetioInitializeNetBufferListContextPrimitive(v26, v2, IppSegmentedNblCompletionRoutine, v24);
      NetioDereferenceNetBufferList(v2, 0LL);
      return v26;
    }
  }
  return (_WORD *)v2;
}
