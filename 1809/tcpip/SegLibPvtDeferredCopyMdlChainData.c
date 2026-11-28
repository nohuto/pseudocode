/*
 * XREFs of SegLibPvtDeferredCopyMdlChainData @ 0x1C01BF04C
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x1C01BD5D0 (SegLibCreateMultiNbNblClone.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0172CA8 (ExAllocateFromNPagedLookasideList.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BD20C (BLFlushBatchOpContextEx.c)
 *     SegLibPvtReduceMdlChain @ 0x1C01C0B0C (SegLibPvtReduceMdlChain.c)
 */

__int64 __fastcall SegLibPvtDeferredCopyMdlChainData(__int64 a1, struct _MDL *a2, int a3, ULONG a4, char *a5)
{
  ULONG v5; // r14d
  MEMORY_CACHING_TYPE v7; // r10d
  PMDL v8; // rdi
  char *MappedSystemVa; // rsi
  int v10; // edi
  ULONG ByteCount; // ecx
  char *v12; // r12
  char *v13; // rsi
  ULONG v14; // ebp
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // eax
  _DWORD *v21; // r8
  unsigned int v22; // r15d
  char v23; // dl
  _DWORD *v24; // rax
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r9
  volatile signed __int32 *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  PMDL MemoryDescriptorList; // [rsp+68h] [rbp+10h] BYREF
  int v44; // [rsp+70h] [rbp+18h] BYREF

  v44 = a3;
  MemoryDescriptorList = a2;
  v5 = a4;
  if ( a4 )
  {
    SegLibPvtReduceMdlChain(&MemoryDescriptorList, &v44);
    v8 = MemoryDescriptorList;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, v7, 0LL, 0, 0x40000000u);
      v7 = MmCached;
    }
    if ( !MappedSystemVa )
    {
LABEL_6:
      v10 = -1073741670;
      goto LABEL_55;
    }
    ByteCount = v8->ByteCount - v44;
    v12 = a5;
    v13 = &MappedSystemVa[v44];
    while ( 1 )
    {
      v14 = v5;
      if ( ByteCount <= v5 )
        v14 = ByteCount;
      if ( !a1 )
        goto LABEL_46;
      v15 = *(_QWORD *)(a1 + 80);
      v16 = v15;
      if ( *(_BYTE *)(v15 + 1) == (_BYTE)v7 && !*(_BYTE *)a1 )
      {
        v17 = *(unsigned int *)(a1 + 8);
        v18 = 0LL;
        *(_BYTE *)a1 = v7;
        if ( (_DWORD)v17 != -1 )
        {
          v19 = *(_QWORD *)(v15 + 24);
          if ( v19 )
            v18 = v19 + 20 * v17;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v18 + 16), v7);
        v16 = *(_QWORD *)(a1 + 80);
      }
      v20 = *(_DWORD *)(v16 + 4);
      if ( v20 )
      {
        v21 = *(_DWORD **)(a1 + 32);
        v22 = v21[2];
        if ( v22 >= v21[3] )
        {
          v22 = 0;
          if ( *(_DWORD *)(a1 + 12) >= v20 )
          {
            v23 = v7;
            goto LABEL_28;
          }
          v24 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v16 + 64));
          v21 = v24;
          if ( v24 )
          {
            *(_QWORD *)v24 = 0LL;
            v7 = MmCached;
            v24[2] = 0;
            v25 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
            *((_QWORD *)v24 + 2) = v24 + 6;
            v24[3] = v25;
            **(_QWORD **)(a1 + 32) = v24;
            v26 = *(_QWORD *)(a1 + 80);
            ++*(_DWORD *)(a1 + 12);
            *(_QWORD *)(a1 + 32) = v24;
            if ( *(_BYTE *)(v26 + 1) == 1 )
            {
              v27 = *(unsigned int *)(a1 + 8);
              v28 = 0LL;
              if ( (_DWORD)v27 != -1 )
              {
                v29 = *(_QWORD *)(v26 + 24);
                if ( v29 )
                  v28 = v29 + 20 * v27;
              }
              _InterlockedAdd16((volatile signed __int16 *)(v28 + 12), 1u);
              v30 = *(unsigned int *)(a1 + 8);
              v31 = 0LL;
              if ( (_DWORD)v30 != -1 )
              {
                v32 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                if ( v32 )
                  v31 = (volatile signed __int32 *)(v32 + 20 * v30);
              }
              _InterlockedAdd(v31, 1u);
            }
          }
          else
          {
            v23 = 1;
LABEL_28:
            BLFlushBatchOpContextEx(a1, v23, 0LL);
            v21 = (_DWORD *)(a1 + 56);
            v7 = MmCached;
          }
        }
        *(_DWORD *)(a1 + 16) += v7;
        v21[2] += v7;
        v33 = *(_QWORD *)(a1 + 80);
        if ( *(_BYTE *)(v33 + 1) == (_BYTE)v7 )
        {
          v34 = *(unsigned int *)(a1 + 8);
          v35 = 0LL;
          if ( (_DWORD)v34 != -1 )
          {
            v36 = *(_QWORD *)(v33 + 24);
            if ( v36 )
              v35 = v36 + 20 * v34;
          }
          _InterlockedAdd16((volatile signed __int16 *)(v35 + 14), v7);
          v37 = *(unsigned int *)(a1 + 8);
          v38 = 0LL;
          if ( (_DWORD)v37 != -1 )
          {
            v39 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
            if ( v39 )
              v38 = v39 + 20 * v37;
          }
          _InterlockedAdd((volatile signed __int32 *)(v38 + 4), v7);
        }
        v40 = *((_QWORD *)v21 + 2);
        v41 = 3LL * v22;
        *(_QWORD *)(v40 + 8 * v41) = v12;
        *(_QWORD *)(v40 + 8 * v41 + 8) = v13;
        *(_DWORD *)(v40 + 8 * v41 + 16) = v7 | (16 * v14);
        goto LABEL_48;
      }
      if ( *(_DWORD *)(a1 + 16) )
        BLFlushBatchOpContextEx(a1, v7, 0LL);
      if ( (*(_BYTE *)(a1 + 4) & 5) == 5 || (*(_BYTE *)(a1 + 4) & 6) == 6 )
      {
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
        memmove(v12, v13, v14);
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
      }
      else
      {
LABEL_46:
        memmove(v12, v13, v14);
      }
      v7 = MmCached;
LABEL_48:
      v12 += v14;
      v5 -= v14;
      if ( !v5 )
        break;
      v8 = v8->Next;
      if ( (v8->MdlFlags & 5) != 0 )
        v13 = (char *)v8->MappedSystemVa;
      else
        v13 = (char *)MmMapLockedPagesSpecifyCache(v8, 0, v7, 0LL, 0, 0x40000000u);
      ByteCount = v8->ByteCount;
      v7 = MmCached;
      if ( !v13 )
        goto LABEL_6;
    }
  }
  v10 = 0;
LABEL_55:
  if ( v10 < 0 )
    BLFlushBatchOpContextEx(a1, 0, 1LL);
  return (unsigned int)v10;
}
