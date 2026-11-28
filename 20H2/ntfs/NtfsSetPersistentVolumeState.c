/*
 * XREFs of NtfsSetPersistentVolumeState @ 0x1C022967C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     TxfMarkRmForShutdown @ 0x1C002AC48 (TxfMarkRmForShutdown.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002E0A0 (NtfsSetVolumeInformationFlags.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002F85C (TxfQueueDelayedRmWorkItem.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C004A100 (TxfQueueRmRestartWorkItem.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetPersistentVolumeState(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  _DWORD *v7; // r14
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // r9
  int v16; // eax
  unsigned __int16 v17; // r9
  __int64 v18; // r9
  __int64 v19; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v20[9]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+10h]
  __int64 v22; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+20h] BYREF

  v22 = 0LL;
  v19 = 0LL;
  v23 = 0LL;
  v4 = a2[23];
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v22, v20, (__int64)&v19, (__int64)&v23, 0);
  v7 = (_DWORD *)a2[3];
  if ( v5 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1205819LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1205820LL);
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v9 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1205829LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1205830LL;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( v7[2] != 1 )
  {
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1205835LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741637, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1205836LL;
    goto LABEL_12;
  }
  if ( (*(_WORD *)(v23 + 104) & 0x200) == 0 )
  {
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1205845LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1205846LL;
    goto LABEL_12;
  }
  v11 = v22;
  NtfsAcquireExclusiveVcb(a1, v22, 1);
  v12 = *(_DWORD *)(v11 + 4);
  if ( (v12 & 1) != 0 )
  {
    if ( (v12 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1205866LL);
      v21 = -1073741662;
    }
    else if ( (v12 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1205872LL);
      v21 = -1073741431;
    }
    else
    {
      v13 = v7[1];
      if ( (v13 & 0x51F) != 0 )
      {
        if ( (v13 & 1) != 0 )
        {
          if ( dword_1C0096054 != 2 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225886LL, 1205925LL);
            v21 = -1073741410;
            goto LABEL_88;
          }
          if ( (*v7 & 1) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v11, 0x80u, 0x80u, 0, 0LL);
            if ( *(int *)(v11 + 4) >= 0 )
              _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x80000000);
            v11 = v22;
            FsRtlDeleteTunnelCache((TUNNEL *)(v22 + 4728));
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v11, 0x80u, 0, 0, 0LL);
            if ( *(int *)(v11 + 4) < 0 )
              _InterlockedAnd((volatile signed __int32 *)(v11 + 4), 0x7FFFFFFFu);
            v11 = v22;
          }
          v13 = v7[1];
        }
        if ( (v13 & 2) != 0 )
        {
          if ( (*v7 & 2) != 0 )
            v14 = 2048;
          else
            v14 = 0;
          NtfsSetVolumeInformationFlags(a1, v11, 0x800u, v14, 0, 0LL);
        }
        if ( (v7[1] & 0x10) != 0 )
        {
          if ( (*v7 & 0x10) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v11, 0x2000u, 0x2000u, 0, 0LL);
            if ( (*(_DWORD *)(v11 + 24) & 0x4000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v11 + 24), 0x4000u);
            v11 = v22;
            *(_DWORD *)(v22 + 8244) &= 0xFFFFFFF8;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v11, 0x2000u, 0, 0, 0LL);
            if ( (*(_DWORD *)(v11 + 24) & 0x4000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(v11 + 24), 0xFFFFBFFF);
            v11 = v22;
            *(_DWORD *)(v22 + 8244) |= *(_DWORD *)(v22 + 8248);
          }
        }
        if ( (v7[1] & 0x100) != 0 )
        {
          if ( (*v7 & 0x100) != 0 )
          {
            if ( (*(_DWORD *)(v11 + 24) & 0x100000) == 0 )
            {
              if ( TxfMarkRmForShutdown(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 168LL) + 312LL)) )
              {
                _InterlockedOr(
                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 168LL) + 312LL) + 136LL),
                  4u);
                TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 168LL) + 312LL));
              }
              if ( (*(_DWORD *)(v11 + 24) & 0x100000) == 0 )
                _InterlockedOr((volatile signed __int32 *)(v11 + 24), 0x100000u);
              v11 = v22;
            }
            v15 = 1024;
          }
          else
          {
            v16 = *(_DWORD *)(v11 + 24);
            if ( (v16 & 0x100000) != 0 && (v16 & 0x40000) == 0 )
            {
              if ( (*(_DWORD *)(v11 + 24) & 0x100000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v11 + 24), 0xFFEFFFFF);
              v11 = v22;
              TxfQueueRmRestartWorkItem(v22, *(_QWORD *)(v22 + 6296), 0);
            }
            v15 = 0;
          }
          NtfsSetVolumeInformationFlags(a1, v11, 0x400u, v15, 0, 0LL);
        }
        if ( (v7[1] & 0x400) != 0 )
        {
          if ( (*v7 & 0x400) != 0 )
            v17 = 0x4000;
          else
            v17 = 0;
          NtfsSetVolumeInformationFlags(a1, v11, 0x4000u, v17, 0, 0LL);
        }
        a2[7] = 0LL;
        v21 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1205883LL);
        v21 = -1073741811;
      }
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1205860LL);
    v21 = -1073741202;
  }
LABEL_88:
  NtfsReleaseVcb(a1, v22);
  if ( NtfsStatusDebugFlags && v21 )
    NtfsStatusTraceAndDebugInternal(a1, v21, 1206038LL);
  LOBYTE(v18) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v21, v18, (v21 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v21 )
    NtfsStatusTraceAndDebugInternal(0LL, v21, 1206040LL);
  return v21;
}
