/*
 * XREFs of NtfsTeardownFromLcb @ 0x1C00221A0
 * Callers:
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsRestoreScbSnapshots @ 0x1C000B5E4 (NtfsRestoreScbSnapshots.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0012D2C (NtfsFindMatchingLcbPair.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPrepareFcbForRemoval @ 0x1C0022720 (NtfsPrepareFcbForRemoval.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066804 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseFcbTable @ 0x1C0149AC0 (NtfsReleaseFcbTable.c)
 *     NtfsRemoveHashEntry @ 0x1C014FDC0 (NtfsRemoveHashEntry.c)
 *     NtfsFullDeleteLcb @ 0x1C014FF20 (NtfsFullDeleteLcb.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C01501A8 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C01501D0 (NtfsDeleteFcb.c)
 *     NtfsRemoveScb @ 0x1C0150BD0 (NtfsRemoveScb.c)
 *     NtfsAbortTransaction @ 0x1C0178610 (NtfsAbortTransaction.c)
 */

void __fastcall NtfsTeardownFromLcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6, _BYTE *a7)
{
  __int64 v8; // r13
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rbx
  volatile signed __int32 *v12; // r14
  __int64 v13; // rsi
  volatile signed __int32 v14; // ecx
  _DWORD *v15; // r12
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  volatile signed __int32 *MatchingLcbPair; // rax
  __int64 v21; // rax
  char v22; // al
  char v23; // [rsp+20h] [rbp-78h]
  char v24; // [rsp+21h] [rbp-77h] BYREF
  char v25; // [rsp+22h] [rbp-76h]
  bool v26; // [rsp+23h] [rbp-75h]
  bool v27; // [rsp+24h] [rbp-74h]
  __int64 v28; // [rsp+28h] [rbp-70h] BYREF
  __int64 v29; // [rsp+30h] [rbp-68h]
  __int64 v30; // [rsp+38h] [rbp-60h] BYREF
  int v31; // [rsp+40h] [rbp-58h]
  __int64 v32; // [rsp+48h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp+20h]

  v35 = a4;
  v8 = a1;
  v29 = 0LL;
  v9 = a3;
  v28 = a3;
  v23 = 0;
  v24 = 0;
  v26 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    v26 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) == 0;
  while ( 2 )
  {
    v29 = 0LL;
    v31 = 0;
    v25 = 0;
    v27 = v26 && (*(_DWORD *)(v9 + 4) & 0x101) == 0;
    while ( 1 )
    {
      v10 = *(_QWORD *)(v9 + 48);
      if ( v10 == v9 + 48 )
        goto LABEL_25;
      if ( v9 == a3 )
        v11 = a4;
      else
        v11 = v10 - 56;
      v30 = v11;
      if ( *(_DWORD *)(v11 + 188) )
        goto LABEL_62;
      v12 = (volatile signed __int32 *)(v11 + 4);
      if ( (*(_DWORD *)(v11 + 4) & 3) == 1 )
      {
        MatchingLcbPair = (volatile signed __int32 *)NtfsFindMatchingLcbPair((_QWORD *)v11);
        if ( MatchingLcbPair )
        {
          if ( (MatchingLcbPair[1] & 1) == 0 )
            _InterlockedOr(MatchingLcbPair + 1, 1u);
          if ( (*v12 & 1) != 0 )
            _InterlockedAnd(v12, 0xFFFFFFFE);
          v11 = v30;
          v9 = v28;
        }
        else
        {
          v21 = *(_QWORD *)(v11 + 24);
          if ( v21 && *(int *)(*(_QWORD *)(v21 + 168) + 176LL) < 0 && *(_DWORD *)(*(_QWORD *)(v11 + 48) + 20LL) )
            goto LABEL_62;
        }
      }
      v13 = *(_QWORD *)(v11 + 24);
      v32 = v13;
      if ( !v13 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM("!\"NtfsTeardownFromLcb has an LCB with a NULL SCB\"");
LABEL_62:
        v16 = a2;
        goto LABEL_67;
      }
      v14 = *v12;
      v31 |= *v12;
      if ( v29 )
      {
        v22 = v25;
        if ( v29 != v13 )
          v22 = 1;
        v25 = v22;
      }
      v15 = (_DWORD *)(v11 + 176);
      if ( !*(_DWORD *)(v11 + 176) && (v14 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(v8, *(_QWORD *)(*(_QWORD *)(v11 + 48) + 96LL) + 4976LL, *(unsigned int *)(v11 + 184), v11);
        *(_DWORD *)(v11 + 184) = 0;
        if ( (*v12 & 0x20) != 0 )
          _InterlockedAnd(v12, 0xFFFFFFDF);
        v9 = v28;
        v11 = v30;
        v13 = v32;
      }
      FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
      if ( *v15 )
      {
        FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
        v8 = a1;
        goto LABEL_62;
      }
      if ( v11 == v35 )
        *a6 = 1;
      NtfsFullDeleteLcb(a1, 0LL, &v30);
      if ( !v25 && *(_QWORD *)(v13 + 608) == v13 + 608 )
      {
        v19 = *(_QWORD *)(v13 + 168);
        if ( *(int *)(v19 + 176) >= 0 )
        {
          if ( NtfsAcquireExclusiveFcb(a1, v19, v13, 3) )
            v29 = v13;
        }
      }
      FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
      if ( v9 == a3 )
        break;
      v8 = a1;
      a4 = v35;
    }
    v8 = a1;
LABEL_25:
    if ( *(_QWORD *)(v9 + 48) == v9 + 48 )
    {
      if ( v27 && ((*(_DWORD *)(v9 + 184) & 0x20000000) != 0 || (*(_DWORD *)(v9 + 4) & 0x10) != 0) )
      {
        NtfsUpdateStandardInformation(v8, v9, 0LL);
        NtfsCheckpointCurrentTransaction(v8);
        v16 = a2;
      }
      else
      {
        v16 = a2;
      }
      v17 = *(_QWORD *)(v9 + 64);
      if ( v17 != v9 + 64 )
        NtfsRemoveScb(v8, v17 - 152);
      if ( *(_QWORD *)(v9 + 64) == v9 + 64 )
      {
        NtfsAcquireFcbTableExclusive(a1, v16);
        v24 = 1;
        if ( *(_DWORD *)(v9 + 28) )
        {
          NtfsReleaseFcbTable(v18, v16);
          v24 = 0;
        }
        else
        {
          if ( v9 == a3 )
            *a7 = 1;
          NtfsDeleteFcb(v8, &v28, &v24);
          v23 = 0;
          v9 = v28;
        }
      }
    }
    else
    {
      v16 = a2;
    }
    if ( v29 )
    {
      if ( v23 )
        NtfsReleaseFcbEx(v8, v9, 0);
      v9 = *(_QWORD *)(v29 + 168);
      v28 = v9;
      v23 = 1;
      v29 = 0LL;
      if ( (unsigned __int8)NtfsPrepareFcbForRemoval(v8) )
      {
        a4 = v35;
        continue;
      }
    }
    break;
  }
LABEL_67:
  if ( v24 )
    NtfsReleaseFcbTable(a1, v16);
  if ( v23 )
    NtfsReleaseFcbEx(v8, v9, 0);
  if ( v29 )
    NtfsReleaseFcbEx(v8, *(_QWORD *)(v29 + 168), 0);
}
