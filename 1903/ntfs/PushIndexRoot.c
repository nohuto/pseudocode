/*
 * XREFs of PushIndexRoot @ 0x1C00B4574
 * Callers:
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C010BD18 (AddToIndex.c)
 *     NtfsPushIndexRoot @ 0x1C020C140 (NtfsPushIndexRoot.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     GetIndexBuffer @ 0x1C00B5894 (GetIndexBuffer.c)
 *     NtfsAllocateAttribute @ 0x1C00B80DC (NtfsAllocateAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     FindMoveableIndexRoot @ 0x1C00FFB6C (FindMoveableIndexRoot.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall PushIndexRoot(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned int v6; // ebx
  _DWORD *PoolWithTag; // r13
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // eax
  unsigned __int16 v12; // dx
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned int *v15; // rdi
  __int64 v16; // rdx
  unsigned int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // r9d
  int v22; // edx
  signed __int64 v23; // rcx
  signed __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v28; // [rsp+30h] [rbp-1C8h]
  int v29; // [rsp+30h] [rbp-1C8h]
  int v30; // [rsp+40h] [rbp-1B8h]
  int v31; // [rsp+40h] [rbp-1B8h]
  __int64 v32; // [rsp+70h] [rbp-188h]
  __int16 v33; // [rsp+78h] [rbp-180h]
  __int64 IndexBuffer; // [rsp+80h] [rbp-178h]
  _QWORD *v35; // [rsp+88h] [rbp-170h]
  LARGE_MCB Mcb; // [rsp+98h] [rbp-160h] BYREF
  _QWORD v37[12]; // [rsp+C0h] [rbp-138h] BYREF
  _BYTE v38[96]; // [rsp+120h] [rbp-D8h] BYREF
  _QWORD v39[7]; // [rsp+180h] [rbp-78h] BYREF

  memset(&Mcb, 0, sizeof(Mcb));
  memset(v39, 0, sizeof(v39));
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v37, 0, 0x58uLL);
  memset(v38, 0, 0x58uLL);
  v6 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 12) + 16LL) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v6, 0x4946744Eu);
  v33 = *(_WORD *)(*(_QWORD *)a3 + 12LL);
  memmove(PoolWithTag, *(const void **)(*((_QWORD *)a3 + 12) + 16LL), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
  NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 7LL, a3);
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(a2 + 168),
                          (PCUNICODE_STRING)(a2 + 248),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v37) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v37[0]);
  }
  else
  {
    v8 = *(unsigned int *)(a2 + 704);
    v32 = v8;
    v9 = *(_QWORD *)(a2 + 176);
    v10 = (unsigned int)v8;
    if ( (unsigned int)v8 < *(_DWORD *)(v9 + 356) )
    {
      v8 = *(unsigned int *)(v9 + 356);
      v32 = v8;
      v10 = v8;
    }
    NtfsAllocateAttribute(a1, a2, 0, 1, 1, v8, 0LL);
    v11 = *(_DWORD *)(a2 + 184);
    if ( (v11 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v10 && *(_QWORD *)(a2 + 448) > v10 )
    {
      if ( (v11 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318037LL);
      *(_QWORD *)(a2 + 448) = v10;
    }
    *(_QWORD *)(a2 + 24) = v10;
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    LOBYTE(v30) = 1;
    LOWORD(v28) = 0;
    NtfsCreateAttributeWithValue(a1, *(_QWORD *)(a2 + 168), 176LL, a2 + 248, &NtfsLarge0, 8, v28, 0LL, v30, v38);
  }
  v12 = a3[164];
  v13 = *((_QWORD *)a3 + 12);
  v14 = (unsigned __int64)v12 << 6;
  if ( *(_QWORD *)(v14 + v13 - 64) )
  {
    CcUnpinData(*(PVOID *)(v14 + v13 - 64));
    *(_QWORD *)(((unsigned __int64)a3[164] << 6) + *((_QWORD *)a3 + 12) - 64) = 0LL;
    v12 = a3[164];
    v13 = *((_QWORD *)a3 + 12);
  }
  memmove((void *)(v13 + 128), (const void *)(v13 + 64), ((unsigned __int64)v12 << 6) - 128);
  v35 = (_QWORD *)(*((_QWORD *)a3 + 12) + 64LL);
  *v35 = 0LL;
  *((_QWORD *)a3 + 13) += 64LL;
  *((_QWORD *)a3 + 38) += 64LL;
  IndexBuffer = GetIndexBuffer(a1, a2);
  v15 = (unsigned int *)v35[2];
  v16 = (unsigned int)*PoolWithTag;
  v17 = PoolWithTag[1] - v16;
  memmove((char *)v15 + *v15, (char *)PoolWithTag + v16, v17);
  v35[3] = (char *)v15 + *(v35 - 5) + *v15 - *PoolWithTag - *(v35 - 6);
  v35[4] = *(_QWORD *)(IndexBuffer + 16);
  v15[1] += v17;
  *((_BYTE *)v15 + 12) = *((_BYTE *)PoolWithTag + 12);
  v18 = IndexBuffer;
  v19 = NtfsWriteLog(
          a1,
          a2,
          *v35,
          8,
          IndexBuffer,
          v15[1] + 24,
          0,
          0LL,
          0,
          *(_QWORD *)(IndexBuffer + 16) << *(_BYTE *)(a2 + 709),
          0,
          0,
          *(_DWORD *)(a2 + 704));
  v35[5] = v19;
  *(_QWORD *)(IndexBuffer + 8) = v19;
  if ( v32 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1318152LL);
    v22 = *(_DWORD *)(a2 + 184);
    if ( (v22 & 0x20000) != 0 )
    {
      v23 = *(_QWORD *)(a2 + 448);
      if ( v23 >= v32 )
      {
        if ( *(_QWORD *)(a2 + 40) > v32 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v32 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v22 & 0x200) != 0 && v23 != v32 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318152LL);
            *(_QWORD *)(a2 + 448) = v32;
          }
          else
          {
            v24 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v24 < v23 )
            {
              if ( (v22 & 0x200) != 0 && v23 != v24 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318152LL);
              *(_QWORD *)(a2 + 448) = v24;
            }
          }
        }
        v18 = IndexBuffer;
      }
      else
      {
        if ( (v22 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318152LL);
        *(_QWORD *)(a2 + 448) = v32;
      }
    }
    *(_QWORD *)(a2 + 40) = v32;
    LOBYTE(v21) = 1;
    NtfsWriteFileSizes(a1, a2, 0, v21, 1, 1);
  }
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v39[0]) = 0;
  else
    LODWORD(v39[0]) = *(_DWORD *)(a2 + 648);
  HIDWORD(v39[0]) = *(_DWORD *)(a2 + 656);
  LODWORD(v39[1]) = *(_DWORD *)(a2 + 704);
  BYTE4(v39[1]) = *(_BYTE *)(a2 + 708);
  v39[2] = 0x2800000010LL;
  LODWORD(v39[3]) = 40;
  BYTE4(v39[3]) |= 1u;
  LOWORD(v39[5]) = 24;
  WORD2(v39[5]) = 3;
  v39[6] = *(_QWORD *)(v18 + 16);
  NtfsCleanupAttributeContext(v20, a3);
  memset(a3, 0, 0x58uLL);
  LOBYTE(v31) = 1;
  LOWORD(v29) = v33;
  NtfsCreateAttributeWithValue(a1, *(_QWORD *)(a2 + 168), 144LL, a2 + 248, v39, 56, v29, 0LL, v31, a3);
  FindMoveableIndexRoot(a1, a2, a3);
  *(v35 - 5) = *(v35 - 6) + *(unsigned int *)*(v35 - 6);
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v25, v37);
  return NtfsCleanupAttributeContext(v26, v38);
}
