/*
 * XREFs of NtfsSetPersistentVolumeState @ 0x1C0204508
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     TxfQueueDelayedRmWorkItem @ 0x1C001A260 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     TxfMarkRmForShutdown @ 0x1C0029E28 (TxfMarkRmForShutdown.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002B1CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0047498 (TxfQueueRmRestartWorkItem.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetPersistentVolumeState(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  _DWORD *v6; // r14
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  unsigned __int16 v13; // r9
  unsigned __int16 v14; // r9
  int v15; // eax
  unsigned __int16 v16; // r9
  __int64 v17; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v18[7]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v19; // [rsp+98h] [rbp+10h]
  __int64 v20; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v20, v18, (__int64)&v17, (__int64)&v21, 0);
  v6 = (_DWORD *)*((_QWORD *)a2 + 3);
  if ( v5 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1205472LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1205473LL);
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1205482LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1205483LL;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v6[2] != 1 )
  {
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1205488LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1205489LL;
    goto LABEL_12;
  }
  if ( (*(_WORD *)(v21 + 104) & 0x200) == 0 )
  {
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1205498LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1205499LL;
    goto LABEL_12;
  }
  v10 = v20;
  NtfsAcquireExclusiveVcb(a1, v20, 1);
  v11 = *(_DWORD *)(v10 + 4);
  if ( (v11 & 1) != 0 )
  {
    if ( (v11 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 1205519LL);
      v19 = -1073741662;
    }
    else if ( (v11 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1205525LL);
      v19 = -1073741431;
    }
    else
    {
      v12 = v6[1];
      if ( (v12 & 0x51F) != 0 )
      {
        if ( (v12 & 1) != 0 )
        {
          if ( dword_1C008EF50 != 2 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225886LL, 1205578LL);
            v19 = -1073741410;
            goto LABEL_88;
          }
          if ( (*v6 & 1) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v10, 0x80u, 0x80u, 0, 0LL);
            if ( *(int *)(v10 + 4) >= 0 )
              _InterlockedOr((volatile signed __int32 *)(v10 + 4), 0x80000000);
            v10 = v20;
            FsRtlDeleteTunnelCache((TUNNEL *)(v20 + 4656));
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v10, 0x80u, 0, 0, 0LL);
            if ( *(int *)(v10 + 4) < 0 )
              _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0x7FFFFFFFu);
            v10 = v20;
          }
          v12 = v6[1];
        }
        if ( (v12 & 2) != 0 )
        {
          if ( (*v6 & 2) != 0 )
            v13 = 2048;
          else
            v13 = 0;
          NtfsSetVolumeInformationFlags(a1, v10, 0x800u, v13, 0, 0LL);
        }
        if ( (v6[1] & 0x10) != 0 )
        {
          if ( (*v6 & 0x10) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v10, 0x2000u, 0x2000u, 0, 0LL);
            if ( (*(_DWORD *)(v10 + 24) & 0x4000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v10 + 24), 0x4000u);
            v10 = v20;
            *(_DWORD *)(v20 + 8124) &= 0xFFFFFFF8;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v10, 0x2000u, 0, 0, 0LL);
            if ( (*(_DWORD *)(v10 + 24) & 0x4000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(v10 + 24), 0xFFFFBFFF);
            v10 = v20;
            *(_DWORD *)(v20 + 8124) |= *(_DWORD *)(v20 + 8128);
          }
        }
        if ( (v6[1] & 0x100) != 0 )
        {
          if ( (*v6 & 0x100) != 0 )
          {
            if ( (*(_DWORD *)(v10 + 24) & 0x100000) == 0 )
            {
              if ( TxfMarkRmForShutdown(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 32) + 168LL) + 312LL)) )
              {
                _InterlockedOr(
                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 32) + 168LL) + 312LL) + 136LL),
                  4u);
                TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 32) + 168LL) + 312LL));
              }
              if ( (*(_DWORD *)(v10 + 24) & 0x100000) == 0 )
                _InterlockedOr((volatile signed __int32 *)(v10 + 24), 0x100000u);
              v10 = v20;
            }
            v14 = 1024;
          }
          else
          {
            v15 = *(_DWORD *)(v10 + 24);
            if ( (v15 & 0x100000) != 0 && (v15 & 0x40000) == 0 )
            {
              if ( (*(_DWORD *)(v10 + 24) & 0x100000) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v10 + 24), 0xFFEFFFFF);
              v10 = v20;
              TxfQueueRmRestartWorkItem(v20, *(_QWORD *)(v20 + 6224), 0);
            }
            v14 = 0;
          }
          NtfsSetVolumeInformationFlags(a1, v10, 0x400u, v14, 0, 0LL);
        }
        if ( (v6[1] & 0x400) != 0 )
        {
          if ( (*v6 & 0x400) != 0 )
            v16 = 0x4000;
          else
            v16 = 0;
          NtfsSetVolumeInformationFlags(a1, v10, 0x4000u, v16, 0, 0LL);
        }
        *((_QWORD *)a2 + 7) = 0LL;
        v19 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1205536LL);
        v19 = -1073741811;
      }
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1205513LL);
    v19 = -1073741202;
  }
LABEL_88:
  ExReleaseResourceLite((PERESOURCE)(v20 + 2160));
  if ( NtfsStatusDebugFlags && v19 )
    NtfsStatusTraceAndDebugInternal(a1, v19, 1205691LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, v19, 1u, (v19 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v19 )
    NtfsStatusTraceAndDebugInternal(0LL, v19, 1205693LL);
  return v19;
}
