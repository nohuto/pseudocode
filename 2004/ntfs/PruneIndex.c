/*
 * XREFs of PruneIndex @ 0x1C0143270
 * Callers:
 *     DeleteFromIndex @ 0x1C0144C04 (DeleteFromIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00E17A8 (FindMoveableIndexRoot.c)
 *     NtfsCreateIndex @ 0x1C0107390 (NtfsCreateIndex.c)
 *     DeleteIndexBuffer @ 0x1C010D1E8 (DeleteIndexBuffer.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C0146E74 (NtfsPinMappedData.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FD44C (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01FE490 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall PruneIndex(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 v8; // r12
  __int64 v9; // r15
  LARGE_INTEGER *v10; // r13
  __int64 result; // rax
  __int64 QuadPart; // rsi
  unsigned int *v13; // r8
  unsigned __int64 v14; // rdx
  int v15; // esi
  unsigned __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  char v20; // cl
  __int64 v21; // rdx
  LARGE_INTEGER v22; // rax
  int v23; // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+A8h] [rbp+10h]

  v24 = *(_QWORD *)(a2 + 176);
  v8 = 0LL;
  v9 = *(_QWORD *)(a3 + 304);
  v10 = *(LARGE_INTEGER **)(v9 + 8);
  *a4 = 0LL;
  result = v10[3].LowPart;
  if ( (*((_BYTE *)&v10[4].QuadPart + result + 4) & 2) != 0 )
  {
    do
    {
      QuadPart = v10[2].QuadPart;
      if ( *(_QWORD *)v9 )
      {
        CcUnpinData(*(PVOID *)v9);
        *(_QWORD *)v9 = 0LL;
      }
      result = DeleteIndexBuffer(a1, a2, QuadPart);
      v9 -= 64LL;
      if ( v9 == *(_QWORD *)(a3 + 96) )
      {
        result = FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
        v8 = result;
      }
      v13 = *(unsigned int **)(v9 + 16);
      v10 = *(LARGE_INTEGER **)(v9 + 8);
      *(_QWORD *)(a3 + 304) = v9;
      v14 = *(_QWORD *)(v9 + 24);
      *a4 = v14;
      if ( (*(_BYTE *)(v14 + 12) & 2) == 0 )
        break;
      result = *v13;
      if ( (unsigned int *)v14 != (unsigned int *)((char *)v13 + result) )
      {
        v16 = (unsigned __int64)v13 + result;
        if ( (unsigned int *)((char *)v13 + result) < v13 || v16 + 16 > (unsigned __int64)v13 + v13[2] )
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
          *a4 = v16;
          v16 += *(unsigned __int16 *)(v16 + 8);
          if ( v16 < (unsigned __int64)v13 || v16 + 16 > (unsigned __int64)v13 + v13[2] )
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
          if ( !*(_WORD *)(v16 + 8) )
          {
            NtfsAttachRepairInfo_IndexOffset(a1, v23, a2, a3, v9, 0LL, v16);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320070LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1320070LL);
          }
        }
        while ( (*(_BYTE *)(v16 + 12) & 2) == 0 );
        if ( v9 == *(_QWORD *)(a3 + 96) )
        {
          if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
            NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
          v17 = *(_QWORD *)(a2 + 168);
          if ( *(_QWORD *)(a3 + 48) )
            v18 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          else
            v18 = *(unsigned int *)(v17 + 8);
          NtfsPinMappedData(
            a1,
            *(_QWORD *)(*(_QWORD *)(v17 + 96) + 48LL),
            v18 << *(_BYTE *)(*(_QWORD *)(v17 + 96) + 492LL),
            *(unsigned int *)(*(_QWORD *)(v17 + 96) + 360LL),
            a3 + 16);
          v19 = *(_QWORD *)(a2 + 168);
          v10 = *(LARGE_INTEGER **)(a3 + 8);
          v20 = *(_BYTE *)(*(_QWORD *)(v19 + 96) + 492LL);
          if ( *(_QWORD *)(a3 + 48) )
            v21 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          else
            v21 = *(unsigned int *)(v19 + 8);
          v22 = NtfsWriteLog(
                  a1,
                  *(_QWORD *)(v24 + 48),
                  *(void **)(a3 + 16),
                  17,
                  (__int64 *)(*(unsigned __int16 *)(*a4 + 8) + *a4 - 8),
                  8,
                  17,
                  (__int64 *)(v16 + *(unsigned __int16 *)(v16 + 8) - 8LL),
                  8,
                  v21 << v20,
                  (unsigned __int16)v8 - (unsigned __int16)v10,
                  (unsigned __int16)v16 - (unsigned __int16)v8,
                  *(_DWORD *)(v24 + 360));
        }
        else
        {
          NtfsPinMappedData(a1, a2, v10[2].QuadPart << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), v9);
          v22 = NtfsWriteLog(
                  a1,
                  a2,
                  *(void **)v9,
                  18,
                  (__int64 *)(*(unsigned __int16 *)(*a4 + 8) + *a4 - 8),
                  8,
                  18,
                  (__int64 *)(v16 + *(unsigned __int16 *)(v16 + 8) - 8LL),
                  8,
                  v10[2].QuadPart << *(_BYTE *)(a2 + 709),
                  0,
                  (unsigned __int16)v16 - (unsigned __int16)v10,
                  *(_DWORD *)(a2 + 704));
        }
        v10[1] = v22;
        result = *(_QWORD *)(*(unsigned __int16 *)(*a4 + 8) + *a4 - 8);
        *(_QWORD *)(*(unsigned __int16 *)(v16 + 8) + v16 - 8) = result;
        v14 = *a4;
        break;
      }
      if ( v9 == *(_QWORD *)(a3 + 96) )
      {
        v15 = 0;
        if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
          v15 = *(_DWORD *)(a2 + 648);
        if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
          NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
        NtfsCreateIndex(
          a1,
          *(_QWORD *)(a2 + 168),
          v15,
          *(_DWORD *)(a2 + 656),
          *(_DWORD *)(a2 + 704),
          *(_BYTE *)(a2 + 708),
          (_BYTE *)a3,
          *(_WORD *)(a2 + 444),
          0,
          1);
        v14 = 0LL;
        *(_QWORD *)(a3 + 320) = *(_QWORD *)a3;
        result = *(_QWORD *)(a3 + 96);
        *(_QWORD *)(result + 24) = 0LL;
        *a4 = 0LL;
        break;
      }
    }
    while ( (*((_BYTE *)v13 + result + 12) & 2) != 0 );
    if ( v14 )
    {
      if ( !v8 )
        return FindMoveableIndexRoot(a1, a2, (_QWORD *)a3);
    }
  }
  return result;
}
