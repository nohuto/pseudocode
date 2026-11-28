/*
 * XREFs of PruneIndex @ 0x1C01143EC
 * Callers:
 *     DeleteFromIndex @ 0x1C00DB498 (DeleteFromIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     FindMoveableIndexRoot @ 0x1C00D13EC (FindMoveableIndexRoot.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     DeleteIndexBuffer @ 0x1C011459C (DeleteIndexBuffer.c)
 *     NtfsCreateIndex @ 0x1C01148C4 (NtfsCreateIndex.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A88D4 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall PruneIndex(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 v8; // r12
  __int64 v9; // r14
  __int64 v10; // r13
  __int64 result; // rax
  unsigned int *v12; // r8
  LARGE_INTEGER *v13; // r13
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rbp
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rdx
  LARGE_INTEGER v21; // rax
  __int64 v22; // [rsp+A8h] [rbp+10h]

  v22 = *(_QWORD *)(a2 + 176);
  v8 = 0LL;
  v9 = *(_QWORD *)(a3 + 304);
  v10 = *(_QWORD *)(v9 + 8);
  *a4 = 0LL;
  result = *(unsigned int *)(v10 + 24);
  if ( (*(_BYTE *)(result + v10 + 36) & 2) != 0 )
  {
    do
    {
      if ( *(_QWORD *)v9 )
      {
        CcUnpinData(*(PVOID *)v9);
        *(_QWORD *)v9 = 0LL;
      }
      result = DeleteIndexBuffer(a1);
      v9 -= 64LL;
      if ( v9 == *(_QWORD *)(a3 + 96) )
      {
        result = FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
        v8 = result;
      }
      v12 = *(unsigned int **)(v9 + 16);
      v13 = *(LARGE_INTEGER **)(v9 + 8);
      *(_QWORD *)(a3 + 304) = v9;
      v14 = *(_QWORD *)(v9 + 24);
      *a4 = v14;
      if ( (*(_BYTE *)(v14 + 12) & 2) == 0 )
        break;
      result = *v12;
      if ( (unsigned int *)v14 != (unsigned int *)((char *)v12 + result) )
      {
        v15 = (unsigned __int64)v12 + result;
        if ( (unsigned int *)((char *)v12 + result) < v12 || v15 + 16 > (unsigned __int64)v12 + v12[2] )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            2,
            1319922,
            0,
            *(_QWORD *)(a2 + 168) + 8LL,
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *(_WORD *)(a2 + 248) >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x127001423F2LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319922LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319922LL);
        }
        do
        {
          *a4 = v15;
          v15 += *(unsigned __int16 *)(v15 + 8);
          if ( v15 < (unsigned __int64)v12 || v15 + 16 > (unsigned __int64)v12 + v12[2] )
          {
            NtfsAttachCorruption_IndexAttribute(
              a1,
              2,
              1319933,
              0,
              *(_QWORD *)(a2 + 168) + 8LL,
              *(_QWORD *)(a2 + 168),
              *(_DWORD *)(a2 + 240),
              *(_WORD *)(a2 + 248) >> 1,
              *(void **)(a2 + 256));
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x128001423FDLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319933LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319933LL);
          }
          if ( !*(_WORD *)(v15 + 8) )
          {
            NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, a3, v9, 0LL, v15);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1319945LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1319945LL);
          }
        }
        while ( (*(_BYTE *)(v15 + 12) & 2) == 0 );
        if ( v9 == *(_QWORD *)(a3 + 96) )
        {
          if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
            NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
          v16 = *(_QWORD *)(a2 + 168);
          if ( *(_QWORD *)(a3 + 48) )
            v17 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          else
            v17 = *(unsigned int *)(v16 + 8);
          NtfsPinMappedData(
            a1,
            *(_QWORD *)(*(_QWORD *)(v16 + 88) + 48LL),
            (LARGE_INTEGER)(v17 << *(_BYTE *)(*(_QWORD *)(v16 + 88) + 484LL)),
            *(_DWORD *)(*(_QWORD *)(v16 + 88) + 352LL),
            (PVOID *)(a3 + 16));
          v18 = *(_QWORD *)(a2 + 168);
          v13 = *(LARGE_INTEGER **)(a3 + 8);
          v19 = *(_BYTE *)(*(_QWORD *)(v18 + 88) + 484LL);
          if ( *(_QWORD *)(a3 + 48) )
            v20 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          else
            v20 = *(unsigned int *)(v18 + 8);
          v21 = NtfsWriteLog(
                  a1,
                  *(_QWORD *)(v22 + 48),
                  *(void **)(a3 + 16),
                  17,
                  (__int64 *)(*(unsigned __int16 *)(*a4 + 8) + *a4 - 8),
                  8,
                  17,
                  (__int64 *)(v15 + *(unsigned __int16 *)(v15 + 8) - 8LL),
                  8,
                  v20 << v19,
                  (unsigned __int16)v8 - (unsigned __int16)v13,
                  (unsigned __int16)v15 - (unsigned __int16)v8,
                  *(_DWORD *)(v22 + 352));
        }
        else
        {
          NtfsPinMappedData(
            a1,
            a2,
            (LARGE_INTEGER)(v13[2].QuadPart << *(_BYTE *)(a2 + 709)),
            *(_DWORD *)(a2 + 704),
            (PVOID *)v9);
          v21 = NtfsWriteLog(
                  a1,
                  a2,
                  *(void **)v9,
                  18,
                  (__int64 *)(*(unsigned __int16 *)(*a4 + 8) + *a4 - 8),
                  8,
                  18,
                  (__int64 *)(v15 + *(unsigned __int16 *)(v15 + 8) - 8LL),
                  8,
                  v13[2].QuadPart << *(_BYTE *)(a2 + 709),
                  0,
                  (unsigned __int16)v15 - (unsigned __int16)v13,
                  *(_DWORD *)(a2 + 704));
        }
        v13[1] = v21;
        result = *(_QWORD *)(*(unsigned __int16 *)(*a4 + 8) + *a4 - 8);
        *(_QWORD *)(*(unsigned __int16 *)(v15 + 8) + v15 - 8) = result;
        v14 = *a4;
        break;
      }
      if ( v9 == *(_QWORD *)(a3 + 96) )
      {
        if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
          NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
        NtfsCreateIndex(a1, *(_DWORD *)(a2 + 704), *(_BYTE *)(a2 + 708), a3, *(_WORD *)(a2 + 444), 0, 1);
        v14 = 0LL;
        *(_QWORD *)(a3 + 320) = *(_QWORD *)a3;
        result = *(_QWORD *)(a3 + 96);
        *(_QWORD *)(result + 24) = 0LL;
        *a4 = 0LL;
        break;
      }
    }
    while ( (*((_BYTE *)v12 + result + 12) & 2) != 0 );
    if ( v14 )
    {
      if ( !v8 )
        return FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
    }
  }
  return result;
}
