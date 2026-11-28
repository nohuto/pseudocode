/*
 * XREFs of NtfsChangeStorageReserveId @ 0x1C00E12EC
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C00E1230 (NtfsSetStorageReserveIdInfo.c)
 * Callees:
 *     NtfsCheckForAvailableSpace @ 0x1C00050DC (NtfsCheckForAvailableSpace.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002ABE0 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C002F71C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F9C0 (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C002F9E4 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C002FA08 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C0145DA4 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C0228D54 (NtfsAdjustStorageReserveClusterCount.c)
 */

__int64 __fastcall NtfsChangeStorageReserveId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, signed int a5, char a6)
{
  int v9; // edi
  __int64 v10; // rbx
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned __int8 v16; // al
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // r8
  unsigned __int8 v21; // cl
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r14
  __int64 v25; // rcx
  char v26; // al
  unsigned __int8 v27; // dl
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v32; // r9
  bool v33; // cc
  unsigned int v34; // eax
  int v35; // eax
  __int64 v36; // rax
  int v37; // edx
  unsigned __int8 v38; // al
  __int64 v39; // r9
  int v40; // [rsp+20h] [rbp-78h]
  char v41; // [rsp+30h] [rbp-68h]
  char v42; // [rsp+31h] [rbp-67h]
  __int64 v43; // [rsp+38h] [rbp-60h]
  __int64 v44; // [rsp+40h] [rbp-58h]
  __int64 v45; // [rsp+48h] [rbp-50h]
  __int64 v47; // [rsp+B0h] [rbp+18h]

  v9 = 0;
  v10 = *(_QWORD *)(a1 + 96);
  v41 = 0;
  v42 = 0;
  if ( *(unsigned __int8 *)(a3 + 36) == a5 )
    return 0LL;
  NtfsAcquireExclusiveStorageReserveTable(a1, v10, 1u);
  v13 = a5;
  if ( !a5 || *(_QWORD *)(v10 + 8LL * a5 + 9720) )
  {
    v47 = a5;
    if ( (a6 & 0xF) != 0 && (v47 = a5, (unsigned __int8)NtfsEffectiveMode(a2)) )
    {
      if ( !a4 || (v47 = a5, v12 = 512LL, (*(_WORD *)(a4 + 104) & 0x200) == 0) )
      {
        v9 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_100;
        v14 = 4525444LL;
        goto LABEL_7;
      }
    }
    else
    {
      v13 = v47;
    }
    if ( a5 && (v15 = *(_QWORD *)(v10 + 8 * v13 + 9720)) != 0 && (*(_DWORD *)(v15 + 4) & 1) != 0
      || (v16 = *(_BYTE *)(a3 + 36)) != 0
      && (v12 = *(_QWORD *)(v10 + 8LL * v16 + 9720)) != 0
      && (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      v17 = *(_QWORD *)(a2 + 184);
      if ( *(_BYTE *)v17 == 6
        && *(_DWORD *)(v17 + 16) == 74
        && a1 == *(_QWORD *)(a1 + 136)
        && !*((_BYTE *)IoGetTopLevelIrp() + 1) )
      {
        if ( (unsigned __int8)NtfsEffectiveMode(a2) )
        {
          if ( !a4 || (v12 = 512LL, (*(_WORD *)(a4 + 104) & 0x200) == 0) )
          {
            v9 = -1073741790;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_100;
            v14 = 4525472LL;
            goto LABEL_7;
          }
        }
      }
    }
    if ( *(_BYTE *)(a3 + 36) )
    {
      if ( a5 )
      {
        v18 = *(_QWORD *)(a3 + 40);
        v45 = v18;
      }
      else
      {
        v18 = 0LL;
        v45 = 0LL;
      }
    }
    else
    {
      v18 = NtfsCalculateFcbAllocatedClusterCount(a1, a3);
      v45 = v18;
    }
    while ( 1 )
    {
      NtfsAcquireExclusiveStorageReserveAllocation(v12, v10);
      v42 = 1;
      v19 = 0LL;
      v44 = 0LL;
      v20 = 0LL;
      v21 = *(_BYTE *)(a3 + 36);
      if ( v21 )
      {
        v22 = *(unsigned int *)(*(_QWORD *)(v10 + 8LL * v21 + 9720) + 8LL)
            - (*(_QWORD *)(v10 + 8LL * v21 + 9976)
             + **(unsigned int **)(v10 + 8LL * v21 + 9848)
             - *(_QWORD *)(a3 + 40));
        if ( v22 <= 0 )
          v22 = 0LL;
        v20 = v22 - *(_QWORD *)(v10 + 8LL * v21 + 10104);
        v19 = 0LL;
      }
      if ( a5 )
      {
        v23 = *(unsigned int *)(*(_QWORD *)(v10 + 8 * v13 + 9720) + 8LL)
            - (v18
             + *(_QWORD *)(v10 + 8 * v13 + 9976)
             + **(unsigned int **)(v10 + 8 * v13 + 9848));
        if ( v23 <= 0 )
          v23 = 0LL;
        v19 = v23 - *(_QWORD *)(v10 + 8 * v13 + 10104);
        v44 = v19;
      }
      v24 = v19 + v20;
      v43 = v19 + v20;
      if ( v19 + v20 <= 0 || (a6 & 0xA) != 0 )
        break;
      if ( v41 )
        goto LABEL_51;
      v41 = NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 168LL), 0LL, 2);
      if ( v41 )
        goto LABEL_51;
      NtfsReleaseStorageReserveAllocation(v25, v10);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 168LL), 0LL, 0);
      v41 = 1;
      v13 = v47;
    }
    if ( v41 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 168LL), 0);
      v41 = 0;
    }
LABEL_51:
    v26 = a6;
    if ( (a6 & 1) != 0 && v24 < 0
      || (a6 & 2) != 0 && v24 > 0
      || (a6 & 4) != 0 && a5 && v18
      || (a6 & 8) != 0 && *(_BYTE *)(a3 + 36) && *(_QWORD *)(a3 + 40) )
    {
      if ( (a6 & 8) != 0 )
      {
        v27 = *(_BYTE *)(a3 + 36);
        if ( v27 )
        {
          v28 = *(_QWORD *)(a3 + 40);
          if ( v28 )
          {
            v29 = *(_QWORD *)(v10 + 8LL * v27 + 9720);
            v30 = -v28;
            if ( v30 <= -(__int64)*(unsigned int *)(v29 + 8) )
              v30 = -(__int64)*(unsigned int *)(v29 + 8);
            NtfsAdjustStorageReserveClusterCount(a1, v10, v27, v30);
            v24 = v44;
            v43 = v44;
            v26 = a6;
          }
        }
      }
      if ( (v26 & 4) != 0 && a5 && v18 )
      {
        v31 = *(unsigned int *)(*(_QWORD *)(v10 + 8LL * *(unsigned __int8 *)(a3 + 36) + 9720) + 8LL);
        v32 = v18;
        if ( v18 >= 0xFFFFFFFFLL - v31 )
          v32 = 0xFFFFFFFFLL - v31;
        NtfsAdjustStorageReserveClusterCount(a1, v10, (unsigned int)a5, v32);
        v24 -= v44;
        v43 = v24;
        v26 = a6;
      }
      if ( (v26 & 2) != 0 && v24 > 0 )
      {
        NtfsAdjustStorageReserveClusterCount(a1, v10, *(unsigned __int8 *)(a3 + 36), -v24);
        v24 = 0LL;
        v43 = 0LL;
      }
      if ( (a6 & 1) != 0 )
      {
        v33 = v24 <= 0;
        if ( v24 >= 0 )
        {
LABEL_80:
          if ( !v33 )
          {
            v34 = NtfsCheckForAvailableSpace(a1, v10, 0LL, v24, 0);
            if ( NtfsStatusDebugFlags && v34 )
              NtfsStatusTraceAndDebugInternal(0LL, v34, 4525744LL);
            v9 = NtfsCheckForAvailableSpace(a1, v10, 0LL, v43, 0);
            if ( v9 < 0 )
              goto LABEL_100;
            v18 = v45;
          }
          if ( (*(_DWORD *)(v10 + 9712) & 1) != 0
            && (*(_QWORD *)(a3 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v10 + 10344) )
          {
            v35 = *(unsigned __int16 *)(v10 + 10340);
            if ( _bittest(&v35, a5) )
            {
              if ( *(int *)(v10 + 10336) >= 0 )
                *(_DWORD *)(v10 + 10336) = -1073740624;
            }
          }
          v36 = NtfsAddStructToRollbackList(a1, 1827LL, a3, 1LL);
          v37 = *(_DWORD *)(v36 + 4);
          if ( (v37 & 0x200) == 0 )
          {
            *(_BYTE *)(v36 + 92) = *(_BYTE *)(a3 + 36);
            v12 = *(_QWORD *)(a3 + 40);
            *(_QWORD *)(v36 + 96) = v12;
            *(_DWORD *)(v36 + 4) = v37 | 0x200;
          }
          v38 = *(_BYTE *)(a3 + 36);
          if ( v38 )
          {
            v39 = *(_QWORD *)(a3 + 40);
            if ( v39 )
              NtfsAdjustStorageReserveClustersUsed(v12, v10, v38, -v39, v40);
          }
          if ( a5 && v18 )
            NtfsAdjustStorageReserveClustersUsed(v12, v10, (unsigned int)a5, v18, v40);
          *(_BYTE *)(a3 + 36) = a5;
          *(_QWORD *)(a3 + 40) = v18;
          *(_DWORD *)(a3 + 4) |= 0x10u;
          goto LABEL_100;
        }
        NtfsAdjustStorageReserveClusterCount(a1, v10, (unsigned int)a5, -v24);
        v24 = 0LL;
        v43 = 0LL;
      }
    }
    v33 = v24 <= 0;
    goto LABEL_80;
  }
  v9 = -1073740626;
  if ( NtfsStatusDebugFlags )
  {
    v14 = 4525425LL;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, v14);
  }
LABEL_100:
  if ( v42 )
    NtfsReleaseStorageReserveAllocation(v12, v10);
  if ( v41 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 168LL), 0);
  NtfsReleaseStorageReserveTable(v12, v10);
  return (unsigned int)v9;
}
