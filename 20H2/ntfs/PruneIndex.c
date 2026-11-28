/*
 * XREFs of PruneIndex @ 0x1C012A020
 * Callers:
 *     DeleteFromIndex @ 0x1C012B9B4 (DeleteFromIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00E1D28 (FindMoveableIndexRoot.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C012DC24 (NtfsPinMappedData.c)
 *     NtfsCreateIndex @ 0x1C01527E0 (NtfsCreateIndex.c)
 *     DeleteIndexBuffer @ 0x1C0158638 (DeleteIndexBuffer.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FE50C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FF550 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall PruneIndex(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 result; // rax
  unsigned int *v12; // r8
  LARGE_INTEGER *v13; // r13
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rdx
  LARGE_INTEGER v21; // rax
  int v22; // [rsp+20h] [rbp-78h]
  __int64 v23; // [rsp+A8h] [rbp+10h]

  v23 = *(_QWORD *)(a2 + 176);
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
      result = DeleteIndexBuffer(a1, a2);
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
            *(_QWORD *)(a2 + 168) + 8,
            1320047,
            0,
            *(_QWORD *)(a2 + 168) + 8LL,
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *(_WORD *)(a2 + 248) >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1270014246FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320047LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1320047LL);
        }
        do
        {
          *a4 = v15;
          v15 += *(unsigned __int16 *)(v15 + 8);
          if ( v15 < (unsigned __int64)v12 || v15 + 16 > (unsigned __int64)v12 + v12[2] )
          {
            NtfsAttachCorruption_IndexAttribute(
              a1,
              *(_QWORD *)(a2 + 168) + 8,
              1320058,
              0,
              *(_QWORD *)(a2 + 168) + 8LL,
              *(_QWORD *)(a2 + 168),
              *(_DWORD *)(a2 + 240),
              *(_WORD *)(a2 + 248) >> 1,
              *(void **)(a2 + 256));
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1280014247ALL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320058LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1320058LL);
          }
          if ( !*(_WORD *)(v15 + 8) )
          {
            NtfsAttachRepairInfo_IndexOffset(a1, v22, a2, a3, v9, 0LL, v15);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320070LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1320070LL);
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
            *(_QWORD *)(*(_QWORD *)(v16 + 96) + 48LL),
            v17 << *(_BYTE *)(*(_QWORD *)(v16 + 96) + 492LL),
            *(unsigned int *)(*(_QWORD *)(v16 + 96) + 360LL),
            a3 + 16);
          v18 = *(_QWORD *)(a2 + 168);
          v13 = *(LARGE_INTEGER **)(a3 + 8);
          v19 = *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL);
          if ( *(_QWORD *)(a3 + 48) )
            v20 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          else
            v20 = *(unsigned int *)(v18 + 8);
          v21 = NtfsWriteLog(
                  a1,
                  *(_QWORD *)(v23 + 48),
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
                  *(_DWORD *)(v23 + 360));
        }
        else
        {
          NtfsPinMappedData(a1, a2, v13[2].QuadPart << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), v9);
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
