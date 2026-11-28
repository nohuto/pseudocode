/*
 * XREFs of PushIndexRoot @ 0x1C0135820
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00DB190 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C011EFF0 (AddToIndex.c)
 *     NtfsPushIndexRoot @ 0x1C0231840 (NtfsPushIndexRoot.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     FindMoveableIndexRoot @ 0x1C00E22E8 (FindMoveableIndexRoot.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     GetIndexBuffer @ 0x1C0136A90 (GetIndexBuffer.c)
 *     NtfsAllocateAttribute @ 0x1C0137FEC (NtfsAllocateAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 */

void __fastcall PushIndexRoot(__int64 a1, __int64 a2, unsigned __int16 *a3)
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
  LARGE_INTEGER v17; // rax
  __int64 v18; // rcx
  int v19; // edx
  signed __int64 v20; // r9
  bool v21; // zf
  signed __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // [rsp+70h] [rbp-188h]
  __int16 v26; // [rsp+78h] [rbp-180h]
  __int64 v27; // [rsp+80h] [rbp-178h]
  LARGE_INTEGER *IndexBuffer; // [rsp+88h] [rbp-170h]
  LARGE_MCB Mcb; // [rsp+98h] [rbp-160h] BYREF
  __int64 v30[12]; // [rsp+C0h] [rbp-138h] BYREF
  PVOID v31[12]; // [rsp+120h] [rbp-D8h] BYREF
  __int128 v32; // [rsp+180h] [rbp-78h] BYREF
  __int128 v33; // [rsp+190h] [rbp-68h]
  __int128 v34; // [rsp+1A0h] [rbp-58h]
  LARGE_INTEGER v35; // [rsp+1B0h] [rbp-48h]

  memset(&Mcb, 0, sizeof(Mcb));
  v25 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35.QuadPart = 0LL;
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v30, 0, 0x58uLL);
  memset(v31, 0, 0x58uLL);
  v6 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 12) + 16LL) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 0x4946744Eu);
  v26 = *(_WORD *)(*(_QWORD *)a3 + 12LL);
  memmove(PoolWithTag, *(const void **)(*((_QWORD *)a3 + 12) + 16LL), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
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
         (__int64)v30) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v30[0]);
  }
  else
  {
    v8 = *(unsigned int *)(a2 + 704);
    v25 = v8;
    v9 = *(_QWORD *)(a2 + 176);
    v10 = (unsigned int)v8;
    if ( (unsigned int)v8 < *(_DWORD *)(v9 + 356) )
    {
      v8 = *(unsigned int *)(v9 + 356);
      v25 = v8;
      v10 = v8;
    }
    NtfsAllocateAttribute(a1, 0, 1, 1, v8, 0LL);
    if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v10 && *(_QWORD *)(a2 + 448) > v10 )
      *(_QWORD *)(a2 + 448) = v10;
    *(_QWORD *)(a2 + 24) = v10;
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    NtfsCreateAttributeWithValue(
      a1,
      *(_QWORD *)(a2 + 168),
      0xB0u,
      (const UNICODE_STRING *)(a2 + 248),
      &NtfsLarge0,
      8u,
      0,
      0LL,
      1,
      v31);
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
  v27 = *((_QWORD *)a3 + 12) + 64LL;
  *(_QWORD *)v27 = 0LL;
  *((_QWORD *)a3 + 13) += 64LL;
  *((_QWORD *)a3 + 38) += 64LL;
  IndexBuffer = (LARGE_INTEGER *)GetIndexBuffer(a1, a2);
  v14 = *(unsigned int **)(v27 + 16);
  v15 = (unsigned int)*PoolWithTag;
  v16 = PoolWithTag[1] - v15;
  memmove((char *)v14 + *v14, (char *)PoolWithTag + v15, v16);
  *(_QWORD *)(v27 + 24) = (char *)v14 + *(_QWORD *)(v27 - 40) + (int)(*v14 - *PoolWithTag) - *(_QWORD *)(v27 - 48);
  *(LARGE_INTEGER *)(v27 + 32) = IndexBuffer[2];
  v14[1] += v16;
  *((_BYTE *)v14 + 12) = *((_BYTE *)PoolWithTag + 12);
  v17 = NtfsWriteLog(
          a1,
          a2,
          *(void **)v27,
          8,
          (__int64 *)IndexBuffer,
          v14[1] + 24,
          0,
          0LL,
          0,
          IndexBuffer[2].QuadPart << *(_BYTE *)(a2 + 709),
          0,
          0,
          *(_DWORD *)(a2 + 704));
  *(LARGE_INTEGER *)(v27 + 40) = v17;
  IndexBuffer[1] = v17;
  v18 = v25;
  if ( v25 > *(_QWORD *)(a2 + 40) )
  {
    v19 = *(_DWORD *)(a2 + 184);
    if ( (v19 & 0x200) != 0 )
    {
      v19 = *(_DWORD *)(a2 + 184);
      v18 = v25;
    }
    if ( (v19 & 0x20000) == 0 )
      goto LABEL_37;
    v20 = *(_QWORD *)(a2 + 448);
    if ( v20 >= v18 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v18 )
      {
LABEL_37:
        *(_QWORD *)(a2 + 40) = v18;
        NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
        goto LABEL_13;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
      {
        v22 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v22 < v20 )
        {
          if ( (v19 & 0x200) != 0 )
            v18 = v25;
          *(_QWORD *)(a2 + 448) = v22;
        }
        goto LABEL_37;
      }
      if ( (v19 & 0x200) == 0 )
      {
LABEL_36:
        *(_QWORD *)(a2 + 448) = v18;
        goto LABEL_37;
      }
      v21 = v20 == v18;
    }
    else
    {
      v21 = (v19 & 0x200) == 0;
    }
    if ( !v21 )
      v18 = v25;
    goto LABEL_36;
  }
LABEL_13:
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v32) = 0;
  else
    LODWORD(v32) = *(_DWORD *)(a2 + 648);
  DWORD1(v32) = *(_DWORD *)(a2 + 656);
  DWORD2(v32) = *(_DWORD *)(a2 + 704);
  BYTE12(v32) = *(_BYTE *)(a2 + 708);
  LODWORD(v33) = 16;
  *(_QWORD *)((char *)&v33 + 4) = 0x2800000028LL;
  BYTE12(v33) |= 1u;
  WORD4(v34) = 24;
  WORD6(v34) = 3;
  v35 = IndexBuffer[2];
  NtfsCleanupAttributeContext(v18, a3);
  memset(a3, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(
    a1,
    *(_QWORD *)(a2 + 168),
    0x90u,
    (const UNICODE_STRING *)(a2 + 248),
    &v32,
    0x38u,
    v26,
    0LL,
    1,
    (PVOID *)a3);
  FindMoveableIndexRoot(a1, a2, a3);
  *(_QWORD *)(v27 - 40) = *(_QWORD *)(v27 - 48) + **(unsigned int **)(v27 - 48);
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v23, v30);
  NtfsCleanupAttributeContext(v24, v31);
}
