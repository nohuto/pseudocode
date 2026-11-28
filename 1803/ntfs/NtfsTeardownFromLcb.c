/*
 * XREFs of NtfsTeardownFromLcb @ 0x1C0018F60
 * Callers:
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsPrepareFcbForRemoval @ 0x1C0019450 (NtfsPrepareFcbForRemoval.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001D964 (NtfsRestoreScbSnapshots.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0023644 (NtfsFindMatchingLcbPair.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsReleaseFcbTable @ 0x1C00DCF28 (NtfsReleaseFcbTable.c)
 *     NtfsFullDeleteLcb @ 0x1C00FA610 (NtfsFullDeleteLcb.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00FA858 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     NtfsRemoveScb @ 0x1C00FB210 (NtfsRemoveScb.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 */

__int64 __fastcall NtfsTeardownFromLcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        _BYTE *a6,
        _BYTE *a7)
{
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // r15
  int v14; // r12d
  __int64 result; // rax
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 MatchingLcbPair; // rax
  int v28; // r10d
  char v29; // [rsp+20h] [rbp-98h]
  char v30; // [rsp+21h] [rbp-97h] BYREF
  bool v31; // [rsp+22h] [rbp-96h]
  unsigned __int8 v32; // [rsp+23h] [rbp-95h]
  bool v33; // [rsp+24h] [rbp-94h]
  unsigned int v34; // [rsp+28h] [rbp-90h]
  __int64 v35; // [rsp+30h] [rbp-88h] BYREF
  __int64 v36; // [rsp+38h] [rbp-80h]
  int v37; // [rsp+40h] [rbp-78h]
  __int64 v38; // [rsp+48h] [rbp-70h] BYREF
  __int64 v39; // [rsp+50h] [rbp-68h]
  __int64 v40; // [rsp+60h] [rbp-58h]
  __int64 v41; // [rsp+68h] [rbp-50h]
  __int64 v42; // [rsp+70h] [rbp-48h]
  __int64 v43; // [rsp+C0h] [rbp+8h]

  v43 = a1;
  v10 = a4;
  v39 = a4;
  v36 = 0LL;
  v11 = a3;
  v35 = a3;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    v31 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) == 0;
  while ( 1 )
  {
    v12 = 1LL;
    v13 = 0LL;
    v36 = 0LL;
    v14 = 0;
    v37 = 0;
    LOBYTE(a1) = 0;
    v34 = a1;
    v32 = 0;
    v33 = v31 && (*(_DWORD *)(v11 + 4) & 0x101) == 0;
    while ( 1 )
    {
      result = v11 + 40;
      v16 = *(_QWORD *)(v11 + 40);
      if ( v16 == v11 + 40 )
        break;
      if ( v11 == a3 )
      {
        v17 = a4;
        v18 = v10;
      }
      else
      {
        v17 = v16 - 56;
        v18 = v17;
      }
      v38 = v17;
      if ( *(_DWORD *)(v17 + 184) )
        goto LABEL_54;
      v19 = *(unsigned int *)(v17 + 4);
      if ( (*(_DWORD *)(v17 + 4) & 3) == 1 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(v17, v19, 1LL);
        if ( MatchingLcbPair )
        {
          _InterlockedOr((volatile signed __int32 *)(MatchingLcbPair + 4), 1u);
          _InterlockedAnd((volatile signed __int32 *)(v18 + 4), 0xFFFFFFFE);
          LODWORD(v19) = *(_DWORD *)(v17 + 4);
          v13 = v36;
          v11 = v35;
          v14 = v37;
          LOBYTE(a1) = v32;
          v34 = v32;
          v17 = v38;
        }
        else
        {
          LODWORD(v19) = v28;
          a1 = *(_QWORD *)(*(_QWORD *)(v17 + 24) + 168LL);
          if ( *(int *)(a1 + 160) < 0 )
          {
            result = *(_QWORD *)(v17 + 48);
            if ( *(_DWORD *)(result + 20) )
              goto LABEL_54;
          }
          LOBYTE(a1) = v34;
        }
      }
      v20 = *(_QWORD *)(v17 + 24);
      v42 = v20;
      v14 |= v19;
      v37 = v14;
      if ( v13 )
      {
        LODWORD(a1) = (unsigned __int8)a1;
        if ( v13 != v20 )
          LODWORD(a1) = 1;
        v34 = a1;
        v32 = a1;
      }
      v40 = v20 + 144;
      v41 = v20 + 104;
      FsRtlAcquireHeaderMutex(v20 + 104, v20 + 144);
      if ( *(_DWORD *)(v17 + 176) )
      {
        result = FsRtlReleaseHeaderMutex(v41, v40);
LABEL_54:
        v22 = a2;
LABEL_31:
        v25 = v43;
        goto LABEL_55;
      }
      if ( v17 == a4 )
        *a6 = 1;
      NtfsFullDeleteLcb(v21, 0LL, &v38);
      if ( !(_BYTE)v34 && *(_QWORD *)(v20 + 608) == v20 + 608 )
      {
        v26 = *(_QWORD *)(v20 + 168);
        if ( *(int *)(v26 + 160) >= 0 )
        {
          if ( (unsigned __int8)NtfsAcquireExclusiveFcb(v43, v26, v20, 3LL) )
          {
            v13 = v20;
            v36 = v20;
          }
        }
      }
      FsRtlReleaseHeaderMutex(v20 + 104, v20 + 144);
      if ( v11 == a3 )
        break;
      a1 = v34;
      v10 = v39;
      v12 = 1LL;
    }
    result = v11 + 40;
    if ( *(_QWORD *)result == result )
    {
      if ( v33
        && ((*(_DWORD *)(v11 + 168) & 0x20000000) != 0 || (result = *(unsigned int *)(v11 + 4), (result & 0x10) != 0)) )
      {
        NtfsUpdateStandardInformation(v43, v11, 0LL);
        result = NtfsCheckpointCurrentTransaction(v43);
        v22 = a2;
      }
      else
      {
        v22 = a2;
      }
      v23 = *(_QWORD *)(v11 + 56);
      if ( v23 != v11 + 56 )
        result = NtfsRemoveScb(v43, v23 - 152, 0LL);
      if ( *(_QWORD *)(v11 + 56) == v11 + 56 )
      {
        NtfsAcquireFcbTableExclusive(a1, v22, v12);
        v30 = 1;
        if ( *(_DWORD *)(v11 + 28) )
        {
          result = NtfsReleaseFcbTable(v24, v22);
          v30 = 0;
        }
        else
        {
          if ( v11 == a3 )
            *a7 = 1;
          result = NtfsDeleteFcb(v43, &v35, &v30);
          v29 = 0;
          v11 = v35;
        }
      }
    }
    else
    {
      v22 = a2;
    }
    if ( !v13 )
      goto LABEL_31;
    v25 = v43;
    if ( v29 )
      NtfsReleaseFcbEx(v43, v11, 0LL);
    v11 = *(_QWORD *)(v13 + 168);
    v35 = v11;
    v29 = 1;
    v13 = 0LL;
    v36 = 0LL;
    result = NtfsPrepareFcbForRemoval(v43, v11, 0LL, a5);
    if ( !(_BYTE)result )
      break;
    v10 = v39;
  }
LABEL_55:
  if ( v30 )
    result = NtfsReleaseFcbTable(a1, v22);
  if ( v29 )
    result = NtfsReleaseFcbEx(v25, v11, 0LL);
  if ( v13 )
    return NtfsReleaseFcbEx(v25, *(_QWORD *)(v13 + 168), 0LL);
  return result;
}
