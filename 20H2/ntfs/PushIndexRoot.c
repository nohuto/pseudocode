/*
 * XREFs of PushIndexRoot @ 0x1C010648C
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00DAD20 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C0135A18 (AddToIndex.c)
 *     NtfsPushIndexRoot @ 0x1C0230FE8 (NtfsPushIndexRoot.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     FindMoveableIndexRoot @ 0x1C00E1D28 (FindMoveableIndexRoot.c)
 *     GetIndexBuffer @ 0x1C01076FC (GetIndexBuffer.c)
 *     NtfsAllocateAttribute @ 0x1C0108C58 (NtfsAllocateAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C010A610 (NtfsDeleteAttributeRecord.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0135D00 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall PushIndexRoot(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned int v6; // ebx
  _DWORD *PoolWithTag; // r13
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned int *v14; // rdi
  __int64 v15; // rdx
  unsigned int v16; // ebx
  __int64 v17; // rax
  signed __int64 v18; // r9
  signed __int64 v19; // rcx
  int v20; // edx
  bool v21; // zf
  signed __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v26; // [rsp+30h] [rbp-1C8h]
  int v27; // [rsp+30h] [rbp-1C8h]
  int v28; // [rsp+40h] [rbp-1B8h]
  int v29; // [rsp+40h] [rbp-1B8h]
  __int64 v30; // [rsp+70h] [rbp-188h]
  __int16 v31; // [rsp+78h] [rbp-180h]
  _QWORD *v32; // [rsp+80h] [rbp-178h]
  __int64 IndexBuffer; // [rsp+88h] [rbp-170h]
  LARGE_MCB Mcb; // [rsp+98h] [rbp-160h] BYREF
  _QWORD v35[12]; // [rsp+C0h] [rbp-138h] BYREF
  _BYTE v36[96]; // [rsp+120h] [rbp-D8h] BYREF
  __int128 v37; // [rsp+180h] [rbp-78h] BYREF
  __int128 v38; // [rsp+190h] [rbp-68h]
  __int128 v39; // [rsp+1A0h] [rbp-58h]
  __int64 v40; // [rsp+1B0h] [rbp-48h]

  memset(&Mcb, 0, sizeof(Mcb));
  v30 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v35, 0, 0x58uLL);
  memset(v36, 0, 0x58uLL);
  v6 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 12) + 16LL) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 0x4946744Eu);
  v31 = *(_WORD *)(*(_QWORD *)a3 + 12LL);
  memmove(PoolWithTag, *(const void **)(*((_QWORD *)a3 + 12) + 16LL), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
  NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 7LL, a3);
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(a2 + 168),
         (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
         0xA0u,
         (PCUNICODE_STRING)(a2 + 248),
         0LL,
         0,
         0LL,
         0,
         (__int64)v35) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v35[0]);
  }
  else
  {
    v8 = *(unsigned int *)(a2 + 704);
    v30 = v8;
    v9 = *(_QWORD *)(a2 + 176);
    v10 = (unsigned int)v8;
    if ( (unsigned int)v8 < *(_DWORD *)(v9 + 356) )
    {
      v8 = *(unsigned int *)(v9 + 356);
      v30 = v8;
      v10 = v8;
    }
    NtfsAllocateAttribute(a1, 0, 1, 1, v8, 0LL);
    if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v10 && *(_QWORD *)(a2 + 448) > v10 )
      *(_QWORD *)(a2 + 448) = v10;
    *(_QWORD *)(a2 + 24) = v10;
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    LOBYTE(v28) = 1;
    LOWORD(v26) = 0;
    NtfsCreateAttributeWithValue(a1, *(_QWORD *)(a2 + 168), 176LL, a2 + 248, &NtfsLarge0, 8, v26, 0LL, v28, v36);
  }
  v11 = a3[164];
  v12 = *((_QWORD *)a3 + 12);
  v13 = (unsigned __int64)v11 << 6;
  if ( *(_QWORD *)(v13 + v12 - 64) )
  {
    CcUnpinData(*(PVOID *)(v13 + v12 - 64));
    *(_QWORD *)(((unsigned __int64)a3[164] << 6) + *((_QWORD *)a3 + 12) - 64) = 0LL;
    v11 = a3[164];
    v12 = *((_QWORD *)a3 + 12);
  }
  memmove((void *)(v12 + 128), (const void *)(v12 + 64), ((unsigned __int64)v11 << 6) - 128);
  v32 = (_QWORD *)(*((_QWORD *)a3 + 12) + 64LL);
  *v32 = 0LL;
  *((_QWORD *)a3 + 13) += 64LL;
  *((_QWORD *)a3 + 38) += 64LL;
  IndexBuffer = GetIndexBuffer(a1, a2);
  v14 = (unsigned int *)v32[2];
  v15 = (unsigned int)*PoolWithTag;
  v16 = PoolWithTag[1] - v15;
  memmove((char *)v14 + *v14, (char *)PoolWithTag + v15, v16);
  v32[3] = (char *)v14 + *(v32 - 5) + (int)(*v14 - *PoolWithTag) - *(v32 - 6);
  v32[4] = *(_QWORD *)(IndexBuffer + 16);
  v14[1] += v16;
  *((_BYTE *)v14 + 12) = *((_BYTE *)PoolWithTag + 12);
  v17 = NtfsWriteLog(
          a1,
          a2,
          *v32,
          8,
          IndexBuffer,
          v14[1] + 24,
          0,
          0LL,
          0,
          *(_QWORD *)(IndexBuffer + 16) << *(_BYTE *)(a2 + 709),
          0,
          0,
          *(_DWORD *)(a2 + 704));
  v32[5] = v17;
  *(_QWORD *)(IndexBuffer + 8) = v17;
  v19 = v30;
  if ( v30 > *(_QWORD *)(a2 + 40) )
  {
    v20 = *(_DWORD *)(a2 + 184);
    if ( (v20 & 0x200) != 0 )
    {
      v20 = *(_DWORD *)(a2 + 184);
      v19 = v30;
    }
    if ( (v20 & 0x20000) == 0 )
      goto LABEL_37;
    v18 = *(_QWORD *)(a2 + 448);
    if ( v18 >= v19 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v19 )
      {
LABEL_37:
        *(_QWORD *)(a2 + 40) = v19;
        LOBYTE(v18) = 1;
        NtfsWriteFileSizes(a1, a2, 0, v18, 1, 1);
        goto LABEL_13;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
      {
        v22 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v22 < v18 )
        {
          if ( (v20 & 0x200) != 0 )
            v19 = v30;
          *(_QWORD *)(a2 + 448) = v22;
        }
        goto LABEL_37;
      }
      if ( (v20 & 0x200) == 0 )
      {
LABEL_36:
        *(_QWORD *)(a2 + 448) = v19;
        goto LABEL_37;
      }
      v21 = v18 == v19;
    }
    else
    {
      v21 = (v20 & 0x200) == 0;
    }
    if ( !v21 )
      v19 = v30;
    goto LABEL_36;
  }
LABEL_13:
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v37) = 0;
  else
    LODWORD(v37) = *(_DWORD *)(a2 + 648);
  DWORD1(v37) = *(_DWORD *)(a2 + 656);
  DWORD2(v37) = *(_DWORD *)(a2 + 704);
  BYTE12(v37) = *(_BYTE *)(a2 + 708);
  LODWORD(v38) = 16;
  *(_QWORD *)((char *)&v38 + 4) = 0x2800000028LL;
  BYTE12(v38) |= 1u;
  WORD4(v39) = 24;
  WORD6(v39) = 3;
  v40 = *(_QWORD *)(IndexBuffer + 16);
  NtfsCleanupAttributeContext(v19, a3);
  memset(a3, 0, 0x58uLL);
  LOBYTE(v29) = 1;
  LOWORD(v27) = v31;
  NtfsCreateAttributeWithValue(a1, *(_QWORD *)(a2 + 168), 144LL, a2 + 248, &v37, 56, v27, 0LL, v29, a3);
  FindMoveableIndexRoot(a1, a2, a3);
  *(v32 - 5) = *(v32 - 6) + *(unsigned int *)*(v32 - 6);
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v23, v35);
  return NtfsCleanupAttributeContext(v24, v36);
}
