/*
 * XREFs of NtfsTeardownFromLcb @ 0x1C00145B0
 * Callers:
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsPrepareFcbForRemoval @ 0x1C0014A90 (NtfsPrepareFcbForRemoval.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001A424 (NtfsRestoreScbSnapshots.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0025D4C (NtfsFindMatchingLcbPair.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsFullDeleteLcb @ 0x1C00F7D30 (NtfsFullDeleteLcb.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00F7FE8 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C00F8010 (NtfsDeleteFcb.c)
 *     NtfsRemoveScb @ 0x1C00F8A00 (NtfsRemoveScb.c)
 *     NtfsReleaseFcbTable @ 0x1C00F9E24 (NtfsReleaseFcbTable.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 */

void __fastcall NtfsTeardownFromLcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        _BYTE *a6,
        _BYTE *a7)
{
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // r15
  bool v10; // zf
  __int64 v11; // rdi
  __int64 v12; // rdi
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rdx
  __int64 MatchingLcbPair; // rax
  int v16; // r10d
  __int64 v17; // rsi
  char v18; // al
  _DWORD *v19; // r13
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rcx
  char v26; // [rsp+20h] [rbp-78h]
  char v27; // [rsp+21h] [rbp-77h] BYREF
  char v28; // [rsp+22h] [rbp-76h]
  bool v29; // [rsp+23h] [rbp-75h]
  char v30; // [rsp+24h] [rbp-74h]
  __int64 v31; // [rsp+28h] [rbp-70h] BYREF
  __int64 v32; // [rsp+30h] [rbp-68h]
  int v33; // [rsp+38h] [rbp-60h]
  __int64 v34; // [rsp+40h] [rbp-58h] BYREF
  __int64 v35; // [rsp+48h] [rbp-50h]
  __int64 v36; // [rsp+A0h] [rbp+8h]
  __int64 v38; // [rsp+B0h] [rbp+18h]
  __int64 v39; // [rsp+B8h] [rbp+20h]

  v39 = a4;
  v38 = a3;
  v36 = a1;
  v7 = a1;
  v32 = 0LL;
  v8 = a3;
  v31 = a3;
  v26 = 0;
  v27 = 0;
  LOBYTE(a1) = 0;
  v29 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    a1 = *(_DWORD *)(*(_QWORD *)(v7 + 104) + 16LL) == 0;
    v29 = *(_DWORD *)(*(_QWORD *)(v7 + 104) + 16LL) == 0;
  }
  while ( 2 )
  {
    v9 = 0LL;
    v32 = 0LL;
    v33 = 0;
    v28 = 0;
    if ( !v29 || (v10 = (*(_DWORD *)(v8 + 4) & 0x101) == 0, v30 = 1, !v10) )
      v30 = 0;
    while ( 1 )
    {
      v11 = *(_QWORD *)(v8 + 48);
      if ( v11 == v8 + 48 )
        break;
      if ( v8 == a3 )
      {
        v12 = a4;
        v34 = a4;
      }
      else
      {
        v12 = v11 - 56;
        v34 = v12;
      }
      if ( *(_DWORD *)(v12 + 188) )
        goto LABEL_61;
      v13 = (volatile signed __int32 *)(v12 + 4);
      v14 = *(unsigned int *)(v12 + 4);
      if ( (*(_DWORD *)(v12 + 4) & 3) == 1 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(v12, v14);
        if ( MatchingLcbPair )
        {
          if ( (*(_DWORD *)(MatchingLcbPair + 4) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(MatchingLcbPair + 4), 1u);
          if ( (*v13 & 1) != 0 )
            _InterlockedAnd(v13, 0xFFFFFFFE);
          LODWORD(v14) = *v13;
          v9 = v32;
          v8 = v31;
          v12 = v34;
        }
        else
        {
          LODWORD(v14) = v16;
          a1 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 168LL);
          if ( *(int *)(a1 + 176) < 0 && *(_DWORD *)(*(_QWORD *)(v12 + 48) + 20LL) )
            goto LABEL_61;
        }
      }
      v17 = *(_QWORD *)(v12 + 24);
      v35 = v17;
      v33 |= v14;
      if ( v9 )
      {
        v18 = v28;
        if ( v9 != v17 )
          v18 = 1;
        v28 = v18;
      }
      v19 = (_DWORD *)(v12 + 176);
      if ( !*(_DWORD *)(v12 + 176) && (v14 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(v12 + 48) + 96LL) + 4888LL, *(unsigned int *)(v12 + 184), v12);
        *(_DWORD *)(v12 + 184) = 0;
        if ( (*v13 & 0x20) != 0 )
          _InterlockedAnd(v13, 0xFFFFFFDF);
        v12 = v34;
        v8 = v31;
        v9 = v32;
        v17 = v35;
      }
      FsRtlAcquireHeaderMutex(v17 + 104, v17 + 144);
      if ( *v19 )
      {
        FsRtlReleaseHeaderMutex(v17 + 104, v17 + 144);
LABEL_61:
        v22 = v36;
        v24 = a2;
        goto LABEL_62;
      }
      if ( v12 == v39 )
        *a6 = 1;
      NtfsFullDeleteLcb(v20, 0LL, &v34);
      if ( !v28 && *(_QWORD *)(v17 + 608) == v17 + 608 )
      {
        v21 = *(_QWORD *)(v17 + 168);
        if ( *(int *)(v21 + 176) >= 0 )
        {
          if ( (unsigned __int8)NtfsAcquireExclusiveFcb(v36, v21, v17, 3LL) )
            v9 = v17;
          v32 = v9;
        }
      }
      FsRtlReleaseHeaderMutex(v17 + 104, v17 + 144);
      a3 = v38;
      if ( v8 == v38 )
        break;
      a4 = v39;
    }
    if ( *(_QWORD *)(v8 + 48) != v8 + 48 )
    {
      v22 = v36;
LABEL_55:
      v24 = a2;
      goto LABEL_56;
    }
    if ( v30 && ((*(_DWORD *)(v8 + 184) & 0x20000000) != 0 || (*(_DWORD *)(v8 + 4) & 0x10) != 0) )
    {
      v22 = v36;
      NtfsUpdateStandardInformation(v36, v8, 0LL);
      NtfsCheckpointCurrentTransaction(v36);
    }
    else
    {
      v22 = v36;
    }
    v23 = *(_QWORD *)(v8 + 64);
    if ( v23 != v8 + 64 )
    {
      NtfsRemoveScb(v22, v23 - 152, 0LL);
      if ( *(_QWORD *)(v8 + 64) != v8 + 64 )
        goto LABEL_55;
    }
    v24 = a2;
    NtfsAcquireFcbTableExclusive(a1, a2);
    v27 = 1;
    if ( *(_DWORD *)(v8 + 28) )
    {
      NtfsReleaseFcbTable(v25, a2);
      v27 = 0;
    }
    else
    {
      if ( v8 == v38 )
        *a7 = 1;
      NtfsDeleteFcb(v22, &v31, &v27);
      v26 = 0;
      v8 = v31;
    }
LABEL_56:
    if ( v9 )
    {
      if ( v26 )
        NtfsReleaseFcbEx(v22, v8, 0);
      v8 = *(_QWORD *)(v9 + 168);
      v31 = v8;
      v26 = 1;
      v9 = 0LL;
      v32 = 0LL;
      if ( (unsigned __int8)NtfsPrepareFcbForRemoval(v22, v8, 0LL, a5) )
      {
        a3 = v38;
        a4 = v39;
        continue;
      }
    }
    break;
  }
LABEL_62:
  if ( v27 )
    NtfsReleaseFcbTable(a1, v24);
  if ( v26 )
    NtfsReleaseFcbEx(v22, v8, 0);
  if ( v9 )
    NtfsReleaseFcbEx(v22, *(_QWORD *)(v9 + 168), 0);
}
