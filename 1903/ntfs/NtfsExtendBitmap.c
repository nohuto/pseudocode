/*
 * XREFs of NtfsExtendBitmap @ 0x1C0158258
 * Callers:
 *     NtfsAllocateRecord @ 0x1C00BEFA8 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C017A150 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0005BC8 (NtfsSetCcFileSizes.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsPinStream @ 0x1C00BFE54 (NtfsPinStream.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsCheckRecordStackUsage @ 0x1C0128280 (NtfsCheckRecordStackUsage.c)
 */

__int64 __fastcall NtfsExtendBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, DWORD *a5, PVOID *a6)
{
  unsigned int v6; // esi
  __int64 v7; // r14
  unsigned int v11; // r8d
  int v12; // ecx
  unsigned int v13; // ebp
  unsigned int v14; // eax
  unsigned int v15; // ebx
  int v16; // r13d
  unsigned int v17; // r14d
  int v18; // ecx
  _FILE_OBJECT *v19; // rcx
  signed __int64 v20; // rsi
  LARGE_INTEGER v21; // r12
  unsigned int v22; // ebp
  unsigned int i; // r9d
  __int64 v24; // rax
  int v25; // r9d
  __int64 result; // rax
  int v27; // eax
  signed __int64 v28; // rbx
  int v29; // edx
  signed __int64 v30; // rcx
  bool v31; // zf
  signed __int64 v32; // rsi
  signed __int64 v33; // rcx
  bool v34; // zf
  signed __int64 v35; // rbx
  _BYTE *v36; // [rsp+70h] [rbp-48h] BYREF
  int v37; // [rsp+C8h] [rbp+10h]
  unsigned int v38; // [rsp+D0h] [rbp+18h]

  v6 = -64;
  v7 = *(_QWORD *)(a2 + 176);
  *a6 = 0LL;
  if ( *(_DWORD *)(a3 + 16) >= 0xFFFFFFC0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 270197LL);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 270197LL);
  }
  NtfsSnapshotScb(a1, a2);
  v11 = *(_DWORD *)(a3 + 16);
  v38 = v11;
  v37 = (v11 >> 3) & 0xFFF;
  if ( v11 > 0xFFFF7FC0 )
  {
    *(_DWORD *)(a3 + 20) = -64;
    v12 = -64;
  }
  else
  {
    *(_DWORD *)(a3 + 20) += 0x8000;
    v6 = v11 + 0x8000;
    v12 = *(_DWORD *)(a3 + 20);
  }
  *(_DWORD *)(a3 + 16) = v6;
  v13 = v6 >> 3;
  if ( (((v11 >> 3) ^ ((v6 >> 3) - 1)) & 0xFFFC0000) != 0 )
  {
    v27 = 8 * (v13 & 0x3FFFF);
    *(_DWORD *)(a3 + 16) = v6 - v27;
    v13 &= 0xFFFC0000;
    *(_DWORD *)(a3 + 20) = v12 - v27;
  }
  v14 = *(_DWORD *)(a2 + 24);
  if ( v14 < v13 )
  {
    v15 = (*(_DWORD *)(v7 + 480) + ((v13 + 4095) & 0xFFFFF000) - v14) >> *(_DWORD *)(v7 + 488);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 264),
      a2,
      (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v7 + 480)) >> *(_BYTE *)(v7 + 488),
      v15,
      0,
      0LL);
  }
  v16 = *(_DWORD *)(a2 + 32);
  v17 = v13 - v16;
  if ( !*(_DWORD *)(a1 + 20) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  v18 = *(_DWORD *)(a2 + 184);
  if ( (v18 & 0x20000) != 0 )
  {
    v28 = v13;
    if ( *(_QWORD *)(a2 + 32) < (__int64)v13 )
    {
      if ( v13 >= *(__int64 *)(a2 + 448) )
        v28 = *(_QWORD *)(a2 + 448);
      if ( v28 > *(_QWORD *)(a2 + 40) )
      {
        if ( (v18 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 270340LL);
        v29 = *(_DWORD *)(a2 + 184);
        if ( (v29 & 0x20000) == 0 )
          goto LABEL_48;
        v30 = *(_QWORD *)(a2 + 448);
        if ( v30 >= v28 )
        {
          if ( *(_QWORD *)(a2 + 40) <= v28 )
          {
LABEL_48:
            *(_QWORD *)(a2 + 40) = v28;
            goto LABEL_11;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v28 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v32 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v32 < v30 )
            {
              if ( (v29 & 0x200) != 0 && v30 != v32 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270340LL);
              *(_QWORD *)(a2 + 448) = v32;
            }
            goto LABEL_48;
          }
          if ( (v29 & 0x200) == 0 )
          {
LABEL_47:
            *(_QWORD *)(a2 + 448) = v28;
            goto LABEL_48;
          }
          v31 = v30 == v28;
        }
        else
        {
          v31 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        }
        if ( !v31 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270340LL);
        goto LABEL_47;
      }
    }
  }
LABEL_11:
  v19 = *(_FILE_OBJECT **)(a2 + 264);
  v20 = v13;
  *(_QWORD *)(a2 + 32) = v13;
  NtfsSetCcFileSizes(v19, a2, (struct _CC_FILE_SIZES *)(a2 + 24));
  v21.QuadPart = (unsigned int)(v16 - v37);
  v22 = v17 + v37;
  NtfsPinStream(a1, a2, v21, v17 + v37, a6, (PVOID *)&v36);
  for ( i = 0; i < v17; *(_DWORD *)&v36[v24] = *(_DWORD *)&v36[v24] )
  {
    v24 = i + v37;
    i += 4096;
  }
  v36[v22 - 1] = v36[v22 - 1];
  CcSetDirtyPinnedData(*a6, 0LL);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 270392LL);
  v25 = *(_DWORD *)(a2 + 184);
  if ( (v25 & 0x20000) != 0 )
  {
    v33 = *(_QWORD *)(a2 + 448);
    if ( v33 >= v20 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v20 )
        goto LABEL_17;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
      {
        v35 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v35 < v33 )
        {
          if ( (v25 & 0x200) != 0 && v33 != v35 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270392LL);
          *(_QWORD *)(a2 + 448) = v35;
        }
        goto LABEL_17;
      }
      if ( (v25 & 0x200) == 0 )
      {
LABEL_64:
        *(_QWORD *)(a2 + 448) = v20;
        goto LABEL_17;
      }
      v34 = v33 == v20;
    }
    else
    {
      v34 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
    }
    if ( !v34 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 270392LL);
    goto LABEL_64;
  }
LABEL_17:
  *(_QWORD *)(a2 + 40) = v20;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  *(_DWORD *)a4 = 8 * v22;
  *(_QWORD *)(a4 + 8) = v36;
  result = v38;
  *a5 = v21.LowPart;
  return result;
}
