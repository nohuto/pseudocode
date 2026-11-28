/*
 * XREFs of IppPrevalidateLoopbackReceive @ 0x1C0076D48
 * Callers:
 *     IppLoopbackIndicatePackets @ 0x1C0076C28 (IppLoopbackIndicatePackets.c)
 * Callees:
 *     IppGetExternalScopeId @ 0x1C0032140 (IppGetExternalScopeId.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     IppPopGenericList @ 0x1C008D208 (IppPopGenericList.c)
 */

__int64 __fastcall IppPrevalidateLoopbackReceive(__int64 a1, __int64 *a2, __int64 a3, unsigned __int8 *a4)
{
  __int64 v4; // rbx
  unsigned int v5; // r14d
  unsigned __int8 v6; // di
  __int64 v8; // r13
  struct _NET_BUFFER *v9; // r15
  int v10; // eax
  unsigned __int16 v12; // r8
  PMDL CurrentMdl; // r10
  char *MappedSystemVa; // rax
  __int64 CurrentMdlOffset; // rdx
  int v16; // r12d
  char *v17; // rbp
  __int16 v18; // dx
  __int16 v19; // cx
  char v20; // cl
  int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rcx
  int ExternalScopeId; // eax
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rax
  ULONG v29; // edx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 *v32; // rcx

  v4 = *a2;
  v5 = 0;
  v6 = 0;
  do
  {
    v8 = *(_QWORD *)(v4 + 8);
    v9 = *(struct _NET_BUFFER **)(v8 + 8);
    if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_1C01E4AF0[8 * (*(_WORD *)(a1 + 28) & 1)]) )
      break;
    v10 = *(_DWORD *)(v4 + 32);
    if ( v10 != 17 && v10 != 6 )
      break;
    v12 = *(_WORD *)(v4 + 60);
    if ( v12 != *(_WORD *)(a1 + 40) || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 208) + 8LL) + 424LL) )
      break;
    CurrentMdl = v9->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v12 = *(_WORD *)(v4 + 60);
      CurrentMdl = v9->CurrentMdl;
    }
    CurrentMdlOffset = v9->CurrentMdlOffset;
    v16 = *(_DWORD *)(v4 + 188);
    v17 = &MappedSystemVa[CurrentMdlOffset];
    if ( CurrentMdl->ByteCount - (int)CurrentMdlOffset < v16 + (unsigned int)v12 )
      break;
    v18 = *(_WORD *)(a1 + 28);
    if ( v18 == 2 )
    {
      v19 = *((_WORD *)v17 + 3);
      if ( (__ROR2__(v19 & 0xFF1F, 8) & 0x1FFF) != 0 || (v19 & 0x20) != 0 )
        break;
    }
    if ( *(_DWORD *)(v4 + 248) != 1 || v6 && v6 != *(_DWORD *)(v4 + 32) )
      break;
    v6 = *(_BYTE *)(v4 + 32);
    v20 = 0;
    if ( v6 == 6 )
    {
      v20 = v17[*(unsigned __int16 *)(a1 + 40) + 13] & 8;
    }
    else if ( v18 == 23 && !*(_WORD *)&v17[*(unsigned __int16 *)(a1 + 40) + 6] )
    {
      break;
    }
    v21 = *(_DWORD *)(v8 + 136);
    v22 = v20 ? v21 | 0x80000000 : v21 & 0x7FFFFFFF;
    *(_DWORD *)(v8 + 136) = v22;
    *(_QWORD *)(v8 + 112) = 0LL;
    *(_BYTE *)(v4 + 16) |= 9u;
    v23 = *(_QWORD *)(v4 + 216);
    v24 = *(_QWORD *)(v4 + 208);
    *(_BYTE *)(v4 + 17) = 0;
    ExternalScopeId = IppGetExternalScopeId(*(_QWORD *)(v24 + 8), **(_QWORD **)(v23 + 16));
    v26 = *(_QWORD *)(v4 + 216);
    *(_DWORD *)(v4 + 20) = ExternalScopeId;
    v27 = **(_QWORD **)(v26 + 16);
    v28 = *(_QWORD *)(v4 + 208);
    *(_QWORD *)(v4 + 32) = v28;
    *(_QWORD *)(v4 + 24) = v27;
    *(_DWORD *)(v4 + 40) = *(_DWORD *)(v28 + 156);
    *(_DWORD *)(v4 + 44) = v6;
    v29 = v16 + *(unsigned __int16 *)(a1 + 40);
    *(_DWORD *)(v4 + 48) = v29;
    *(_QWORD *)(v4 + 56) = *(_QWORD *)(v26 + 8);
    *(_DWORD *)(v4 + 64) = *(_DWORD *)(*(_QWORD *)(v26 + 8) + 8LL);
    *(_QWORD *)(v4 + 72) = &v17[*(unsigned __int16 *)(a1 + 40)];
    *(_QWORD *)(v4 + 80) = 0LL;
    NetioAdvanceNetBuffer(v9, v29);
    IppPopGenericList(a2, v30, v31);
    ++v5;
    **(_QWORD **)(a3 + 8) = v4;
    *(_QWORD *)(a3 + 8) = v4;
    v4 = *v32;
  }
  while ( *v32 );
  if ( v5 )
    *a4 = v6;
  return v5;
}
