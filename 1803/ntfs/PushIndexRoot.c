/*
 * XREFs of PushIndexRoot @ 0x1C0116C98
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C00DE260 (AddToIndex.c)
 *     NtfsPushIndexRoot @ 0x1C01D80EC (NtfsPushIndexRoot.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     FindMoveableIndexRoot @ 0x1C00D13EC (FindMoveableIndexRoot.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     GetIndexBuffer @ 0x1C00E9C38 (GetIndexBuffer.c)
 *     NtfsAllocateAttribute @ 0x1C00ED0C0 (NtfsAllocateAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 */

void __fastcall PushIndexRoot(_QWORD *a1, __int64 a2, unsigned __int16 *a3)
{
  _DWORD *PoolWithTag; // r13
  int v7; // r9d
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned __int16 v10; // dx
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rbx
  unsigned int *v14; // rdi
  __int64 v15; // rdx
  LARGE_INTEGER *v16; // r8
  LARGE_INTEGER *v17; // rbx
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // rcx
  LARGE_INTEGER *v20; // rdi
  int v21; // edx
  signed __int64 v22; // rcx
  signed __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // [rsp+70h] [rbp-188h] BYREF
  __int16 v27; // [rsp+78h] [rbp-180h]
  LARGE_INTEGER *IndexBuffer; // [rsp+80h] [rbp-178h]
  LARGE_INTEGER *v29; // [rsp+88h] [rbp-170h]
  _DWORD *v30; // [rsp+90h] [rbp-168h]
  LARGE_MCB Mcb; // [rsp+98h] [rbp-160h] BYREF
  __int64 v32[12]; // [rsp+C0h] [rbp-138h] BYREF
  unsigned int *v33[12]; // [rsp+120h] [rbp-D8h] BYREF
  _QWORD v34[7]; // [rsp+180h] [rbp-78h] BYREF

  memset(&Mcb, 0, sizeof(Mcb));
  memset(v34, 0, sizeof(v34));
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v32, 0, 0x58uLL);
  memset(v33, 0, 0x58uLL);
  LODWORD(v29) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 12) + 16LL) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v29, 0x4946744Eu);
  v30 = PoolWithTag;
  v27 = *(_WORD *)(*(_QWORD *)a3 + 12LL);
  memmove(PoolWithTag, *(const void **)(*((_QWORD *)a3 + 12) + 16LL), (unsigned int)v29);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog((__int64)a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
  NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(a2 + 168), 7, (__int64)a3);
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         *(_QWORD *)(a2 + 168),
         (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
         0xA0u,
         (PCUNICODE_STRING)(a2 + 248),
         0LL,
         0,
         0LL,
         0,
         (__int64)v32) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute((__int64)a1, a2, v32[0], v7);
  }
  else
  {
    v8 = *(unsigned int *)(a2 + 704);
    v26 = v8;
    v9 = *(_QWORD *)(a2 + 176);
    if ( (unsigned int)v8 < *(_DWORD *)(v9 + 348) )
    {
      v8 = *(unsigned int *)(v9 + 348);
      v26 = v8;
    }
    NtfsAllocateAttribute(a1, a2, 160, a2 + 248, 0, 1, 1u, v8, 0LL);
    *(_QWORD *)(a2 + 24) = v8;
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    NtfsCreateAttributeWithValue(
      (__int64)a1,
      *(_QWORD *)(a2 + 168),
      0xB0u,
      (const UNICODE_STRING *)(a2 + 248),
      &NtfsLarge0,
      8u,
      0,
      0LL,
      1,
      v33);
  }
  v10 = a3[164];
  v11 = *((_QWORD *)a3 + 12);
  v12 = (unsigned __int64)v10 << 6;
  if ( *(_QWORD *)(v12 + v11 - 64) )
  {
    CcUnpinData(*(PVOID *)(v12 + v11 - 64));
    *(_QWORD *)(((unsigned __int64)a3[164] << 6) + *((_QWORD *)a3 + 12) - 64) = 0LL;
    v10 = a3[164];
    v11 = *((_QWORD *)a3 + 12);
  }
  memmove((void *)(v11 + 128), (const void *)(v11 + 64), ((unsigned __int64)v10 << 6) - 128);
  v13 = *((_QWORD *)a3 + 12) + 64LL;
  v29 = (LARGE_INTEGER *)v13;
  *(_QWORD *)v13 = 0LL;
  *((_QWORD *)a3 + 13) += 64LL;
  *((_QWORD *)a3 + 38) += 64LL;
  IndexBuffer = (LARGE_INTEGER *)GetIndexBuffer((__int64)a1, a2, (_QWORD *)v13, &v26);
  v14 = *(unsigned int **)(v13 + 16);
  v15 = (unsigned int)*PoolWithTag;
  LODWORD(v13) = PoolWithTag[1] - v15;
  memmove((char *)v14 + *v14, (char *)PoolWithTag + v15, (unsigned int)v13);
  v16 = v29;
  v29[3].QuadPart = (LONGLONG)v14 + v29[-5].QuadPart + *v14 - *PoolWithTag - v29[-6].QuadPart;
  v16[4] = IndexBuffer[2];
  v14[1] += v13;
  *((_BYTE *)v14 + 12) = *((_BYTE *)PoolWithTag + 12);
  v17 = IndexBuffer;
  v18 = NtfsWriteLog(
          (__int64)a1,
          a2,
          (void *)v16->QuadPart,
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
  v20 = v29;
  v29[5] = v18;
  v17[1] = v18;
  if ( v26 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1318147LL);
    v21 = *(_DWORD *)(a2 + 184);
    if ( (v21 & 0x20000) != 0 )
    {
      v22 = *(_QWORD *)(a2 + 448);
      if ( v22 >= v26 )
      {
        if ( *(_QWORD *)(a2 + 40) > v26 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v26 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v21 & 0x200) != 0 && v22 != v26 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318147LL);
            *(_QWORD *)(a2 + 448) = v26;
          }
          else
          {
            v23 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v23 < v22 )
            {
              if ( (v21 & 0x200) != 0 && v22 != v23 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318147LL);
              *(_QWORD *)(a2 + 448) = v23;
            }
          }
        }
        v17 = IndexBuffer;
      }
      else
      {
        if ( (v21 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318147LL);
        *(_QWORD *)(a2 + 448) = v26;
      }
    }
    *(_QWORD *)(a2 + 40) = v26;
    NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 1);
  }
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v34[0]) = 0;
  else
    LODWORD(v34[0]) = *(_DWORD *)(a2 + 648);
  HIDWORD(v34[0]) = *(_DWORD *)(a2 + 656);
  LODWORD(v34[1]) = *(_DWORD *)(a2 + 704);
  BYTE4(v34[1]) = *(_BYTE *)(a2 + 708);
  v34[2] = 0x2800000010LL;
  LODWORD(v34[3]) = 40;
  BYTE4(v34[3]) |= 1u;
  LOWORD(v34[5]) = 24;
  WORD2(v34[5]) = 3;
  v34[6] = v17[2].QuadPart;
  NtfsCleanupAttributeContext(v19.QuadPart, a3);
  memset(a3, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(
    (__int64)a1,
    *(_QWORD *)(a2 + 168),
    0x90u,
    (const UNICODE_STRING *)(a2 + 248),
    v34,
    0x38u,
    v27,
    0LL,
    1,
    (unsigned int **)a3);
  FindMoveableIndexRoot((__int64)a1, a2, a3);
  v20[-5].QuadPart = v20[-6].QuadPart + *(unsigned int *)v20[-6].QuadPart;
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v24, v32);
  NtfsCleanupAttributeContext(v25, v33);
}
