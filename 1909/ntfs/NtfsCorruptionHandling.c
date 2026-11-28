/*
 * XREFs of NtfsCorruptionHandling @ 0x1C0176A08
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C0176B9C (NtfsQueryVolumeCorruptionState.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C0185D28 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01D2210 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01D2548 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01D286C (NtfsCorruptLogPutRecord.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C01D7FA4 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsForceFullChkdsk @ 0x1C01D8FF8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01D9094 (NtfsForceProactiveScan.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01D9678 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C01DAA80 (NtfsSetSpotVerifyTimer.c)
 *     NtfsTriggerSpotVerify @ 0x1C01DBA88 (NtfsTriggerSpotVerify.c)
 *     NtfsUntriggerProactiveScan @ 0x1C01DBC50 (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r13
  unsigned int v6; // ecx
  __int64 v7; // r14
  unsigned int v8; // edx
  int v9; // ecx
  __int64 v10; // rdi
  __int64 v11; // r15
  _IRP *v12; // r14
  unsigned int v13; // edi
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // eax
  int v20; // r8d
  PEPROCESS CurrentProcess; // rax
  __int64 v22; // rcx
  bool v23; // zf
  unsigned int v24; // r13d
  __int64 v25; // rax
  __int64 v26; // r15
  unsigned int v27; // r13d
  unsigned int v28; // r9d
  int v29; // r8d
  unsigned int v30; // r10d
  __int64 v31; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rdx
  unsigned int v36; // eax
  __int64 v37; // rax
  unsigned int v38; // r13d
  unsigned int VolumeCorruptionState; // [rsp+40h] [rbp-98h]
  char v40; // [rsp+44h] [rbp-94h]
  char v41; // [rsp+45h] [rbp-93h]
  char v42; // [rsp+46h] [rbp-92h]
  char v43; // [rsp+47h] [rbp-91h]
  __int64 v44; // [rsp+50h] [rbp-88h] BYREF
  unsigned int v45; // [rsp+58h] [rbp-80h]
  __int64 v46; // [rsp+60h] [rbp-78h]
  __int64 v47; // [rsp+68h] [rbp-70h] BYREF
  unsigned int v48; // [rsp+70h] [rbp-68h] BYREF
  int v49; // [rsp+74h] [rbp-64h]
  char v50[8]; // [rsp+78h] [rbp-60h] BYREF
  _QWORD v51[2]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v52; // [rsp+90h] [rbp-48h] BYREF
  __int64 v53[8]; // [rsp+98h] [rbp-40h] BYREF
  int v54; // [rsp+F0h] [rbp+18h] BYREF
  int v55; // [rsp+F8h] [rbp+20h] BYREF

  v51[1] = a2;
  LOBYTE(v54) = 0;
  VolumeCorruptionState = 0;
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v44, v53, (__int64)&v52, (__int64)v51, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208359LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v15 = 1208360LL;
    goto LABEL_24;
  }
  v5 = v51[0];
  if ( !v51[0] || (*(_WORD *)(v51[0] + 104LL) & 0x200) == 0 )
  {
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1208370LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v16 = 1208371LL;
LABEL_176:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v16);
    return v13;
  }
  v6 = *(_DWORD *)(v4 + 16);
  if ( v6 < 0x20 )
  {
    v13 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1208382LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v16 = 1208383LL;
    goto LABEL_176;
  }
  v45 = *(_DWORD *)(v4 + 8);
  if ( v45 < 0x18 )
  {
    v13 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1208394LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v16 = 1208395LL;
    goto LABEL_176;
  }
  v7 = *((_QWORD *)a2 + 3);
  v8 = *(_DWORD *)(v7 + 4);
  if ( v8 < 0x20 || v8 > v6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208411LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v15 = 1208412LL;
    goto LABEL_24;
  }
  v9 = *(_DWORD *)(v7 + 8);
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208432LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v15 = 1208433LL;
      goto LABEL_24;
    }
    v10 = v44;
    v46 = *(_QWORD *)(v44 + 184);
    v11 = v44 + 7064;
  }
  else
  {
    v10 = v44;
    v46 = *(_QWORD *)(v44 + 176);
    v11 = v44 + 6992;
    LOBYTE(v54) = (*(_BYTE *)(v7 + 12) & 1) == 0;
  }
  if ( !*(_DWORD *)v7 )
  {
    v43 = 0;
    NtfsAcquireSharedVcb(a1, v10, 1);
    if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v10 + 6728), 1u);
      v43 = 1;
      v37 = 64LL;
      *(_DWORD *)v7 = 64;
      v38 = v45;
      if ( v45 <= 0x40 )
        v37 = v45;
      *((_QWORD *)a2 + 7) = v37;
      *(_QWORD *)(v7 + 4) = 0LL;
      *(_QWORD *)(v7 + 12) = *(_QWORD *)(v11 + 56);
      *(_DWORD *)(v7 + 20) = *(_DWORD *)(v10 + 6976);
      if ( v38 >= *(_DWORD *)v7 )
      {
        *(_OWORD *)(v7 + 24) = *(_OWORD *)(v11 + 32);
        *(_OWORD *)(v7 + 40) = *(_OWORD *)(v11 + 48);
        *(_QWORD *)(v7 + 56) = *(_QWORD *)(v11 + 64);
        goto LABEL_162;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1208472LL);
      VolumeCorruptionState = -2147483643;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1208454LL);
      VolumeCorruptionState = -1073741202;
    }
    v10 = v44;
LABEL_162:
    v23 = v43 == 0;
LABEL_163:
    if ( !v23 )
      ExReleaseResourceLite((PERESOURCE)(v10 + 6728));
    ExReleaseResourceLite((PERESOURCE)(v10 + 2160));
    goto LABEL_16;
  }
  if ( *(_DWORD *)v7 != 1 )
  {
    switch ( *(_DWORD *)v7 )
    {
      case 2:
        v54 = 0;
        NtfsAcquireSharedVcb(a1, v10, 1);
        v47 = *(_QWORD *)(v7 + 24);
        if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
        {
          v24 = v45;
          VolumeCorruptionState = NtfsCorruptLogPeekRecord(a1, v46, v7, v45, &v54, &v47);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1208621LL);
          VolumeCorruptionState = -1073741202;
          v10 = v44;
          v24 = v45;
        }
        ExReleaseResourceLite((PERESOURCE)(v10 + 2160));
        if ( NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1208642LL);
        v25 = (unsigned int)(v54 + 24);
        *(_DWORD *)v7 = v25;
        if ( (unsigned int)v25 >= v24 )
          v25 = v24;
        *((_QWORD *)a2 + 7) = v25;
        *(_QWORD *)(v7 + 4) = 0LL;
        *(_QWORD *)(v7 + 12) = v47;
        *(_DWORD *)(v7 + 20) = 0;
        goto LABEL_16;
      case 3:
        NtfsAcquireSharedVcb(a1, v10, 1);
        if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                    a1,
                                    v46,
                                    *(_DWORD *)(v7 + 20),
                                    0x10000000,
                                    *(_QWORD *)(v7 + 24),
                                    (__int64)&v55);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1208668LL);
          VolumeCorruptionState = -1073741202;
          v10 = v44;
        }
        ExReleaseResourceLite((PERESOURCE)(v10 + 2160));
        if ( NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1208690LL);
        memset((void *)v7, 0, 0x2CuLL);
        *(_DWORD *)v7 = 44;
        *((_QWORD *)a2 + 7) = 44LL;
        *(_DWORD *)(v7 + 20) = v55;
        goto LABEL_16;
      case 0x80:
        VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2);
LABEL_16:
        v12 = a2;
LABEL_17:
        if ( NtfsStatusDebugFlags )
        {
          if ( VolumeCorruptionState )
            NtfsStatusTraceAndDebugInternal(a1, VolumeCorruptionState, 1208979LL);
        }
        v13 = VolumeCorruptionState;
        NtfsExtendedCompleteRequestInternal(
          a1,
          a2,
          VolumeCorruptionState,
          v12 != 0LL,
          (VolumeCorruptionState & 0x80000000) == 0);
        return v13;
    }
    if ( *(_DWORD *)v7 != 256 )
    {
      if ( *(_DWORD *)v7 == 257 )
      {
        if ( v8 >= 0x24 )
        {
          if ( (*(_DWORD *)(v51[0] + 4LL) & 0x400) == 0 )
          {
            v20 = *(_DWORD *)(v7 + 32);
            if ( !v20 )
              v20 = dword_1C008F0C8;
            NtfsSetSpotVerifyTimer(0, v10, v20, 0, 1);
            goto LABEL_16;
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_50;
          v17 = 1208825LL;
        }
        else
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_50;
          v17 = 1208814LL;
        }
        goto LABEL_49;
      }
      if ( *(_DWORD *)v7 != 258 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1208974LL);
        VolumeCorruptionState = -1073741808;
        goto LABEL_16;
      }
      v40 = 0;
      if ( v8 < 0x24 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_50:
          VolumeCorruptionState = -1073741811;
          goto LABEL_16;
        }
        v17 = 1208857LL;
LABEL_49:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v17);
        goto LABEL_50;
      }
      NtfsAcquireSharedVcb(a1, v10, 1);
      if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1208868LL);
        VolumeCorruptionState = -1073741202;
        v12 = a2;
LABEL_64:
        if ( v40 )
          ExReleaseResourceLite((PERESOURCE)(v44 + 6728));
        ExReleaseResourceLite((PERESOURCE)(v44 + 2160));
        goto LABEL_17;
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 6728), 1u);
      v40 = 1;
      v19 = *(_DWORD *)(v10 + 6836);
      if ( (*(_DWORD *)(v5 + 4) & 0x400) != 0 )
      {
        if ( (v19 & 4) != 0 )
        {
          NtfsUntriggerProactiveScan(a1, v10, 0LL);
          VolumeCorruptionState = NtfsForceFullChkdsk(a1, 2052LL, 0x15C00127244LL, *(unsigned int *)(v7 + 32));
        }
      }
      else if ( (v19 & 8) != 0 )
      {
        NtfsCancelSpotVerifyTimer(v18, v10);
        VolumeCorruptionState = NtfsForceProactiveScan(a1, 2048LL, 0x15D00127262LL, *(unsigned int *)(v7 + 32));
        NtfsCorruptLogPurgeRecords(a1, *(_QWORD *)(v10 + 176), 4, *(_DWORD *)(v7 + 32), -1LL, 0LL);
        v12 = a2;
LABEL_61:
        if ( NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1208952LL);
        goto LABEL_64;
      }
      v12 = a2;
      goto LABEL_61;
    }
    v42 = 0;
    v41 = 0;
    if ( (*(_DWORD *)(v51[0] + 4LL) & 0x400) != 0 )
      goto LABEL_16;
    NtfsAcquireSharedVcb(a1, v10, 1);
    if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 6728), 1u);
      v42 = 1;
      if ( (*(_DWORD *)(v10 + 6832) & 2) == 0 )
      {
        ExAcquireResourceExclusiveLite(&stru_1C008EF60, 1u);
        v41 = 1;
        if ( (*(_DWORD *)(v5 + 4) & 0x400) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v5 + 4), 0x400u);
        *(_DWORD *)(v10 + 6832) |= 2u;
        CurrentProcess = IoGetCurrentProcess();
        v10 = v44;
        *(_QWORD *)(v44 + 6856) = CurrentProcess;
        if ( ++dword_1C008EFF0 == 1 )
          NtfsSendGlobalCorruptionActionEvent(v22);
        goto LABEL_90;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227535LL, 1208742LL);
      VolumeCorruptionState = -1073739761;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1208728LL);
      VolumeCorruptionState = -1073741202;
    }
    v10 = v44;
LABEL_90:
    if ( v41 )
      ExReleaseResourceLite(&stru_1C008EF60);
    v23 = v42 == 0;
    goto LABEL_163;
  }
  v26 = v7 + 32;
  v27 = v8 - 32;
  v48 = v8 - 32;
  if ( (dword_1C008F250 & 0x400000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208512LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v15 = 1208513LL;
    goto LABEL_24;
  }
  if ( (*(_BYTE *)(v7 + 12) & 2) != 0 || (unsigned __int8)NtfsIsCorruptionRecordWellFormed(v7 + 32, &v48, v50) )
  {
    NtfsAcquireSharedVcb(a1, v10, 1);
    if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
    {
      VolumeCorruptionState = NtfsCorruptLogPutRecord(a1, v46, (int)v7 + 32, v27, (__int64)&v47, (__int64)&v55);
      if ( (VolumeCorruptionState & 0x80000000) == 0 && (_BYTE)v54 )
      {
        v28 = dword_1C008F0C8;
        v49 = dword_1C008F0C8;
        if ( (*(_BYTE *)(v7 + 12) & 2) == 0 )
        {
          v29 = *(_DWORD *)(v7 + 60);
          v30 = *(_DWORD *)(v7 + 36);
          v31 = (unsigned int)(v29 + 24);
          if ( v30 < v29 + 28 || v30 < (unsigned int)*(unsigned __int16 *)(v31 + v26 + 2) + v29 + 24 )
            goto LABEL_137;
          v33 = v26 + (unsigned int)v31;
          while ( 1 )
          {
            v46 = v33;
            if ( !v33 )
              break;
            if ( *(_WORD *)v33 == 1 && !*(_DWORD *)(v33 + 4) )
            {
              v28 = *(_DWORD *)(v33 + 8);
              v49 = v28;
              break;
            }
            v34 = (unsigned int)v33 + *(unsigned __int16 *)(v33 + 2) - (_DWORD)v26;
            if ( v30 >= (int)v34 + 4 )
            {
              v35 = v26 + v34;
              v36 = v33 + *(unsigned __int16 *)(v33 + 2) + *(unsigned __int16 *)(v35 + 2) - (_DWORD)v26;
              v33 = v35;
              if ( v30 >= v36 )
                continue;
            }
LABEL_137:
            v33 = 0LL;
          }
        }
        VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v10, v28);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1208535LL);
      VolumeCorruptionState = -1073741202;
      v10 = v44;
    }
    ExReleaseResourceLite((PERESOURCE)(v10 + 2160));
    if ( NtfsStatusDebugFlags && VolumeCorruptionState )
      NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1208591LL);
    *(_QWORD *)(v7 + 4) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_QWORD *)(v7 + 32) = 0LL;
    *(_DWORD *)(v7 + 40) = 0;
    *(_QWORD *)(v7 + 12) = v47;
    *(_DWORD *)(v7 + 20) = v55;
    *(_DWORD *)v7 = 44;
    *((_QWORD *)a2 + 7) = 44LL;
    goto LABEL_16;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208523LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v15 = 1208524LL;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v15);
  }
  return 3221225485LL;
}
