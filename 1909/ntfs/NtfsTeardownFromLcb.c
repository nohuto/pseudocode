/*
 * XREFs of NtfsTeardownFromLcb @ 0x1C000C190
 * Callers:
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsPrepareFcbForRemoval @ 0x1C000C0A0 (NtfsPrepareFcbForRemoval.c)
 *     NtfsFindMatchingLcbPair @ 0x1C00162A0 (NtfsFindMatchingLcbPair.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0018C8C (NtfsRestoreScbSnapshots.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C0060F58 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsRemoveScb @ 0x1C00CA3B8 (NtfsRemoveScb.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00CA500 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C00CA530 (NtfsDeleteFcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00CBD50 (NtfsFullDeleteLcb.c)
 *     NtfsReleaseFcbTable @ 0x1C00E9DE4 (NtfsReleaseFcbTable.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 *     NtfsAbortTransaction @ 0x1C01192EC (NtfsAbortTransaction.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 */

char __fastcall NtfsTeardownFromLcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6, _BYTE *a7)
{
  __int64 v8; // r8
  __int64 v9; // rdi
  char v10; // r12
  char v11; // r14
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // r15
  __int64 v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 MatchingLcbPair; // rax
  unsigned int v24; // r10d
  __int64 v25; // rax
  char v27; // [rsp+20h] [rbp-78h] BYREF
  char v28; // [rsp+21h] [rbp-77h]
  bool v29; // [rsp+22h] [rbp-76h]
  char v30; // [rsp+23h] [rbp-75h]
  char v31; // [rsp+24h] [rbp-74h]
  unsigned int v32; // [rsp+28h] [rbp-70h]
  unsigned int v33; // [rsp+2Ch] [rbp-6Ch]
  __int64 v34; // [rsp+30h] [rbp-68h] BYREF
  __int64 v35; // [rsp+38h] [rbp-60h]
  __int64 v36; // [rsp+40h] [rbp-58h] BYREF
  __int64 v37; // [rsp+48h] [rbp-50h]
  __int64 v38; // [rsp+50h] [rbp-48h]
  __int64 v39; // [rsp+A0h] [rbp+8h]
  __int64 v41; // [rsp+B8h] [rbp+20h]

  v41 = a4;
  v39 = a1;
  v8 = a2;
  v35 = 0LL;
  v9 = a3;
  v34 = a3;
  v10 = 0;
  v28 = 0;
  v27 = 0;
  v11 = 0;
  v30 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && !*(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) )
  {
    v11 = 1;
    v30 = 1;
  }
  while ( 2 )
  {
    v12 = 0LL;
    v35 = 0LL;
    v13 = 0LL;
    v33 = 0;
    LOBYTE(v8) = 0;
    v32 = v8;
    v31 = 0;
    v29 = v11 && (*(_DWORD *)(v9 + 4) & 0x101) == 0;
    while ( 1 )
    {
      LOBYTE(v14) = v9 + 48;
      v15 = *(_QWORD *)(v9 + 48);
      if ( v15 == v9 + 48 )
        break;
      if ( v9 == a3 )
        v16 = a4;
      else
        v16 = v15 - 56;
      v36 = v16;
      if ( *(_DWORD *)(v16 + 188) )
        goto LABEL_56;
      a1 = *(unsigned int *)(v16 + 4);
      if ( (*(_DWORD *)(v16 + 4) & 3) == 1 )
      {
        MatchingLcbPair = NtfsFindMatchingLcbPair(v16, v13, v8);
        if ( MatchingLcbPair )
        {
          *(_DWORD *)(MatchingLcbPair + 4) |= 1u;
          *(_DWORD *)(v16 + 4) &= ~1u;
          a1 = *(unsigned int *)(v16 + 4);
        }
        else
        {
          v25 = *(_QWORD *)(v16 + 24);
          a1 = v24;
          if ( v25 )
          {
            if ( *(int *)(*(_QWORD *)(v25 + 168) + 176LL) < 0 )
            {
              v14 = *(_QWORD *)(v16 + 48);
              if ( *(_DWORD *)(v14 + 20) )
                goto LABEL_56;
            }
          }
        }
        v8 = v32;
        v13 = v33;
      }
      v17 = *(_QWORD *)(v16 + 24);
      if ( !v17 )
      {
        LOBYTE(v14) = MicrosoftTelemetryAssertTriggeredNoArgsKM(a1, v13, v8);
LABEL_56:
        v18 = v39;
        goto LABEL_61;
      }
      v33 = a1 | v13;
      if ( v12 )
      {
        LODWORD(v8) = (unsigned __int8)v8;
        if ( v12 != v17 )
          LODWORD(v8) = 1;
        v32 = v8;
        v31 = v8;
      }
      if ( !*(_DWORD *)(v16 + 176) && (a1 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(v39, *(_QWORD *)(*(_QWORD *)(v16 + 48) + 96LL) + 4904LL, *(unsigned int *)(v16 + 184), v16);
        *(_DWORD *)(v16 + 184) = 0;
        *(_DWORD *)(v16 + 4) &= ~0x20u;
      }
      v37 = v17 + 144;
      v38 = v17 + 104;
      FsRtlAcquireHeaderMutex(v17 + 104, v17 + 144);
      if ( *(_DWORD *)(v16 + 176) )
      {
        LOBYTE(v14) = FsRtlReleaseHeaderMutex(v38, v37);
        goto LABEL_56;
      }
      if ( v16 == v41 )
        *a6 = 1;
      NtfsFullDeleteLcb(v39, 0LL, &v36);
      if ( !(_BYTE)v32 && *(_QWORD *)(v17 + 608) == v17 + 608 )
      {
        v21 = *(_QWORD *)(v17 + 168);
        if ( *(int *)(v21 + 176) >= 0 )
        {
          if ( (unsigned __int8)NtfsAcquireExclusiveFcb(v39, v21, v17, 3LL) )
          {
            v12 = v17;
            v35 = v17;
          }
        }
      }
      FsRtlReleaseHeaderMutex(v17 + 104, v17 + 144);
      if ( v9 == a3 )
        break;
      v13 = v33;
      v8 = v32;
      a4 = v41;
    }
    v14 = v9 + 48;
    if ( *(_QWORD *)v14 == v14 )
    {
      if ( v29 && ((*(_DWORD *)(v9 + 184) & 0x20000000) != 0 || (LODWORD(v14) = *(_DWORD *)(v9 + 4), (v14 & 0x10) != 0)) )
      {
        v18 = v39;
        NtfsUpdateStandardInformation(v39, v9, 0LL);
        LOBYTE(v14) = NtfsCheckpointCurrentTransaction(v39, v22);
      }
      else
      {
        v18 = v39;
      }
      v19 = *(_QWORD *)(v9 + 64);
      if ( v19 != v9 + 64 )
        LOBYTE(v14) = NtfsRemoveScb(v18, (int)v19 - 152);
      if ( *(_QWORD *)(v9 + 64) == v9 + 64 )
      {
        NtfsAcquireFcbTableExclusive(a1, a2);
        v27 = 1;
        if ( *(_DWORD *)(v9 + 28) )
        {
          LOBYTE(v14) = NtfsReleaseFcbTable(v20, a2);
          v27 = 0;
        }
        else
        {
          if ( v9 == a3 )
            *a7 = 1;
          LOBYTE(v14) = NtfsDeleteFcb(v18, &v34, &v27);
          v10 = 0;
          v28 = 0;
          v9 = v34;
        }
      }
    }
    else
    {
      v18 = v39;
    }
    if ( v12 )
    {
      if ( v10 )
      {
        NtfsReleaseFcbEx(v18, v9, 0LL);
        v28 = 0;
      }
      v9 = *(_QWORD *)(v12 + 168);
      v34 = v9;
      v10 = 1;
      v28 = 1;
      v12 = 0LL;
      v35 = 0LL;
      LOBYTE(v14) = NtfsPrepareFcbForRemoval(v18, v9, 0LL);
      if ( (_BYTE)v14 )
      {
        a4 = v41;
        continue;
      }
    }
    break;
  }
LABEL_61:
  if ( v27 )
    LOBYTE(v14) = NtfsReleaseFcbTable(a1, a2);
  if ( v10 )
    LOBYTE(v14) = NtfsReleaseFcbEx(v18, v9, 0LL);
  if ( v12 )
    LOBYTE(v14) = NtfsReleaseFcbEx(v18, *(_QWORD *)(v12 + 168), 0LL);
  return v14;
}
