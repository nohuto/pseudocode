/*
 * XREFs of PushIndexRoot @ 0x1C011BD84
 * Callers:
 *     FindFirstIndexEntry @ 0x1C00DDE40 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C00E6BC8 (AddToIndex.c)
 *     NtfsPushIndexRoot @ 0x1C020B9D4 (NtfsPushIndexRoot.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAllocateAttribute @ 0x1C00C0C54 (NtfsAllocateAttribute.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     FindMoveableIndexRoot @ 0x1C00DAB3C (FindMoveableIndexRoot.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     GetIndexBuffer @ 0x1C011D0A4 (GetIndexBuffer.c)
 */

void __fastcall PushIndexRoot(__int64 a1, __int64 a2, PVOID *a3)
{
  unsigned int v6; // ebx
  _DWORD *PoolWithTag; // r13
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // eax
  unsigned __int16 v12; // dx
  char *v13; // rcx
  unsigned __int64 v14; // rax
  unsigned int *v15; // rdi
  __int64 v16; // rdx
  unsigned int v17; // ebx
  LARGE_INTEGER *v18; // rbx
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER v20; // rcx
  int v21; // edx
  signed __int64 v22; // rcx
  signed __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // [rsp+70h] [rbp-188h]
  __int16 v27; // [rsp+78h] [rbp-180h]
  LARGE_INTEGER *IndexBuffer; // [rsp+80h] [rbp-178h]
  __int64 v29; // [rsp+88h] [rbp-170h]
  LARGE_MCB Mcb; // [rsp+98h] [rbp-160h] BYREF
  __int64 v31[12]; // [rsp+C0h] [rbp-138h] BYREF
  PVOID v32[12]; // [rsp+120h] [rbp-D8h] BYREF
  _QWORD v33[7]; // [rsp+180h] [rbp-78h] BYREF

  memset(&Mcb, 0, sizeof(Mcb));
  memset(v33, 0, sizeof(v33));
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v31, 0, 0x58uLL);
  memset(v32, 0, 0x58uLL);
  v6 = *(_DWORD *)(*((_QWORD *)a3[12] + 2) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v6, 0x4946744Eu);
  v27 = *((_WORD *)*a3 + 6);
  memmove(PoolWithTag, *((const void **)a3[12] + 2), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
  NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 7, a3);
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(a2 + 168),
         (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
         160,
         (PCUNICODE_STRING)(a2 + 248),
         0LL,
         0,
         0LL,
         0,
         (__int64)v31) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v31[0]);
  }
  else
  {
    v8 = *(unsigned int *)(a2 + 704);
    v26 = v8;
    v9 = *(_QWORD *)(a2 + 176);
    v10 = (unsigned int)v8;
    if ( (unsigned int)v8 < *(_DWORD *)(v9 + 356) )
    {
      v8 = *(unsigned int *)(v9 + 356);
      v26 = v8;
      v10 = v8;
    }
    NtfsAllocateAttribute(a1, a2, 160, a2 + 248, 0, 1, 1u, v8, 0LL);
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
    NtfsCreateAttributeWithValue(
      a1,
      *(_QWORD *)(a2 + 168),
      176,
      (UNICODE_STRING *)(a2 + 248),
      (char *)&NtfsLarge0,
      8u,
      0,
      0LL,
      1,
      v32);
  }
  v12 = *((_WORD *)a3 + 164);
  v13 = (char *)a3[12];
  v14 = (unsigned __int64)v12 << 6;
  if ( *(_QWORD *)&v13[v14 - 64] )
  {
    CcUnpinData(*(PVOID *)&v13[v14 - 64]);
    *((_QWORD *)a3[12] + 8 * (unsigned __int64)*((unsigned __int16 *)a3 + 164) - 8) = 0LL;
    v12 = *((_WORD *)a3 + 164);
    v13 = (char *)a3[12];
  }
  memmove(v13 + 128, v13 + 64, ((unsigned __int64)v12 << 6) - 128);
  v29 = (__int64)a3[12] + 64;
  *(_QWORD *)v29 = 0LL;
  a3[13] = (char *)a3[13] + 64;
  a3[38] = (char *)a3[38] + 64;
  IndexBuffer = (LARGE_INTEGER *)GetIndexBuffer(a1);
  v15 = *(unsigned int **)(v29 + 16);
  v16 = (unsigned int)*PoolWithTag;
  v17 = PoolWithTag[1] - v16;
  memmove((char *)v15 + *v15, (char *)PoolWithTag + v16, v17);
  *(_QWORD *)(v29 + 24) = (char *)v15 + *(_QWORD *)(v29 - 40) + *v15 - *PoolWithTag - *(_QWORD *)(v29 - 48);
  *(LARGE_INTEGER *)(v29 + 32) = IndexBuffer[2];
  v15[1] += v17;
  *((_BYTE *)v15 + 12) = *((_BYTE *)PoolWithTag + 12);
  v18 = IndexBuffer;
  v19 = NtfsWriteLog(
          a1,
          a2,
          *(void **)v29,
          8,
          (__int64 *)IndexBuffer,
          v15[1] + 24,
          0,
          0LL,
          0,
          IndexBuffer[2].QuadPart << *(_BYTE *)(a2 + 709),
          0,
          0,
          *(_DWORD *)(a2 + 704));
  *(LARGE_INTEGER *)(v29 + 40) = v19;
  IndexBuffer[1] = v19;
  if ( v26 > *(_QWORD *)(a2 + 40) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1318152LL);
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
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318152LL);
            *(_QWORD *)(a2 + 448) = v26;
          }
          else
          {
            v23 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v23 < v22 )
            {
              if ( (v21 & 0x200) != 0 && v22 != v23 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318152LL);
              *(_QWORD *)(a2 + 448) = v23;
            }
          }
        }
        v18 = IndexBuffer;
      }
      else
      {
        if ( (v21 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1318152LL);
        *(_QWORD *)(a2 + 448) = v26;
      }
    }
    *(_QWORD *)(a2 + 40) = v26;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  }
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v33[0]) = 0;
  else
    LODWORD(v33[0]) = *(_DWORD *)(a2 + 648);
  HIDWORD(v33[0]) = *(_DWORD *)(a2 + 656);
  LODWORD(v33[1]) = *(_DWORD *)(a2 + 704);
  BYTE4(v33[1]) = *(_BYTE *)(a2 + 708);
  v33[2] = 0x2800000010LL;
  LODWORD(v33[3]) = 40;
  BYTE4(v33[3]) |= 1u;
  LOWORD(v33[5]) = 24;
  WORD2(v33[5]) = 3;
  v33[6] = v18[2].QuadPart;
  NtfsCleanupAttributeContext(v20.QuadPart, a3);
  memset(a3, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(
    a1,
    *(_QWORD *)(a2 + 168),
    144,
    (UNICODE_STRING *)(a2 + 248),
    (char *)v33,
    0x38u,
    v27,
    0LL,
    1,
    a3);
  FindMoveableIndexRoot(a1, a2, a3);
  *(_QWORD *)(v29 - 40) = *(_QWORD *)(v29 - 48) + **(unsigned int **)(v29 - 48);
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v24, v31);
  NtfsCleanupAttributeContext(v25, v32);
}
