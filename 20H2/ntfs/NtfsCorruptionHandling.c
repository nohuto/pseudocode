/*
 * XREFs of NtfsCorruptionHandling @ 0x1C0162870
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C0162A24 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01AA6C0 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01FBCE0 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FC054 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01FC3D0 (NtfsCorruptLogPutRecord.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C0201C08 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsForceFullChkdsk @ 0x1C0202C20 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0202CBC (NtfsForceProactiveScan.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C02032BC (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C0204598 (NtfsSetSpotVerifyTimer.c)
 *     NtfsTriggerSpotVerify @ 0x1C0205660 (NtfsTriggerSpotVerify.c)
 *     NtfsUntriggerProactiveScan @ 0x1C0205810 (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r13
  unsigned int v7; // eax
  __int64 v8; // r15
  unsigned int v9; // edx
  int v10; // ecx
  __int64 v11; // rdi
  __int64 v12; // r12
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // r15
  unsigned int v15; // edi
  __int64 v17; // r8
  __int64 v18; // r8
  int v19; // r8d
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rdi
  PEPROCESS CurrentProcess; // rax
  __int64 v25; // rcx
  unsigned int v26; // r12d
  __int64 v27; // rax
  __int64 v28; // r13
  __int64 v29; // r9
  int v30; // ecx
  unsigned int v31; // r10d
  __int64 v32; // rdx
  bool v33; // cf
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rdx
  unsigned int v38; // eax
  __int64 v39; // rax
  unsigned int v40; // ecx
  unsigned int VolumeCorruptionState; // [rsp+40h] [rbp-A8h]
  char v42; // [rsp+44h] [rbp-A4h]
  char v43; // [rsp+45h] [rbp-A3h]
  char v44; // [rsp+46h] [rbp-A2h]
  char v45; // [rsp+47h] [rbp-A1h]
  __int64 v46; // [rsp+50h] [rbp-98h] BYREF
  _QWORD *v47; // [rsp+58h] [rbp-90h]
  unsigned int v48; // [rsp+60h] [rbp-88h]
  __int64 v49; // [rsp+68h] [rbp-80h]
  unsigned int v50; // [rsp+70h] [rbp-78h] BYREF
  __int64 v51; // [rsp+78h] [rbp-70h] BYREF
  int v52; // [rsp+80h] [rbp-68h] BYREF
  int v53; // [rsp+84h] [rbp-64h]
  __int64 v54; // [rsp+88h] [rbp-60h] BYREF
  _QWORD v55[2]; // [rsp+90h] [rbp-58h] BYREF
  _QWORD v56[9]; // [rsp+A0h] [rbp-48h] BYREF
  int v58; // [rsp+100h] [rbp+18h] BYREF
  int v59; // [rsp+108h] [rbp+20h] BYREF

  v47 = a2;
  v55[1] = a2;
  v46 = 0LL;
  v55[0] = 0LL;
  v54 = 0LL;
  v51 = 0LL;
  v59 = 0;
  LOBYTE(v58) = 0;
  VolumeCorruptionState = 0;
  v4 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v46, v56, (__int64)v55, (__int64)&v54, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208707LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1208708LL;
    goto LABEL_201;
  }
  v6 = v54;
  if ( !v54 || (*(_WORD *)(v54 + 104) & 0x200) == 0 )
  {
    v15 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1208718LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v18 = 1208719LL;
LABEL_207:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v18);
    return v15;
  }
  v7 = *(_DWORD *)(v4 + 16);
  if ( v7 < 0x20 )
  {
    v15 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1208730LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v18 = 1208731LL;
    goto LABEL_207;
  }
  v48 = *(_DWORD *)(v4 + 8);
  if ( v48 < 0x18 )
  {
    v15 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1208742LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v15;
    v18 = 1208743LL;
    goto LABEL_207;
  }
  v8 = a2[3];
  v9 = *(_DWORD *)(v8 + 4);
  if ( v9 < 0x20 || v9 > v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208759LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1208760LL;
    goto LABEL_201;
  }
  v10 = *(_DWORD *)(v8 + 8);
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208780LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v17 = 1208781LL;
      goto LABEL_201;
    }
    v11 = v46;
    v49 = *(_QWORD *)(v46 + 184);
    v12 = v46 + 7184;
  }
  else
  {
    v11 = v46;
    v49 = *(_QWORD *)(v46 + 176);
    v12 = v46 + 7112;
    LOBYTE(v58) = (*(_BYTE *)(v8 + 12) & 1) == 0;
  }
  if ( !*(_DWORD *)v8 )
  {
    v45 = 0;
    NtfsAcquireSharedVcb(a1, v11, 1);
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v11 + 6848), 1u);
      v45 = 1;
      v39 = 64LL;
      *(_DWORD *)v8 = 64;
      v40 = v48;
      if ( v48 <= 0x40 )
        v39 = v48;
      v13 = (unsigned __int64)a2;
      a2[7] = v39;
      *(_QWORD *)(v8 + 4) = 0LL;
      *(_QWORD *)(v8 + 12) = *(_QWORD *)(v12 + 56);
      *(_DWORD *)(v8 + 20) = *(_DWORD *)(v11 + 7096);
      if ( v40 >= *(_DWORD *)v8 )
      {
        *(_OWORD *)(v8 + 24) = *(_OWORD *)(v12 + 32);
        *(_OWORD *)(v8 + 40) = *(_OWORD *)(v12 + 48);
        *(_QWORD *)(v8 + 56) = *(_QWORD *)(v12 + 64);
      }
      else
      {
        VolumeCorruptionState = -2147483643;
        v11 = v46;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1208802LL);
      VolumeCorruptionState = -1073741202;
      v11 = v46;
      v13 = (unsigned __int64)a2;
    }
    if ( v45 )
      ExReleaseResourceLite((PERESOURCE)(v11 + 6848));
    NtfsReleaseVcb(a1, v11);
    goto LABEL_16;
  }
  if ( *(_DWORD *)v8 != 1 )
  {
    switch ( *(_DWORD *)v8 )
    {
      case 2:
        v58 = 0;
        NtfsAcquireSharedVcb(a1, v11, 1);
        v51 = *(_QWORD *)(v8 + 24);
        if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
        {
          v26 = v48;
          VolumeCorruptionState = NtfsCorruptLogPeekRecord(a1, v49, v8, v48, &v58, &v51);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1208969LL);
          VolumeCorruptionState = -1073741202;
          v11 = v46;
          v26 = v48;
        }
        NtfsReleaseVcb(a1, v11);
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState != 294
          && VolumeCorruptionState
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741608
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1208990LL);
        }
        v27 = (unsigned int)(v58 + 24);
        *(_DWORD *)v8 = v27;
        if ( (unsigned int)v27 >= v26 )
          v27 = v26;
        v13 = (unsigned __int64)a2;
        a2[7] = v27;
        *(_QWORD *)(v8 + 4) = 0LL;
        *(_QWORD *)(v8 + 12) = v51;
        *(_DWORD *)(v8 + 20) = 0;
        goto LABEL_16;
      case 3:
        NtfsAcquireSharedVcb(a1, v11, 1);
        if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                    a1,
                                    v49,
                                    *(_DWORD *)(v8 + 20),
                                    0x10000000,
                                    *(_QWORD *)(v8 + 24),
                                    (__int64)&v59);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1209016LL);
          VolumeCorruptionState = -1073741202;
          v11 = v46;
        }
        NtfsReleaseVcb(a1, v11);
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState != 294
          && VolumeCorruptionState
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741608
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1209038LL);
        }
        *(_OWORD *)v8 = 0LL;
        *(_OWORD *)(v8 + 16) = 0LL;
        *(_QWORD *)(v8 + 32) = 0LL;
        *(_DWORD *)(v8 + 40) = 0;
        *(_DWORD *)v8 = 44;
        v13 = (unsigned __int64)a2;
        a2[7] = 44LL;
        *(_DWORD *)(v8 + 20) = v59;
        goto LABEL_16;
      case 0x80:
        v13 = (unsigned __int64)a2;
        VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2);
LABEL_16:
        v14 = v13;
        goto LABEL_17;
    }
    if ( *(_DWORD *)v8 != 256 )
    {
      if ( *(_DWORD *)v8 == 257 )
      {
        if ( v9 >= 0x24 )
        {
          if ( (*(_DWORD *)(v54 + 4) & 0x400) == 0 )
          {
            v19 = *(_DWORD *)(v8 + 32);
            if ( !v19 )
              v19 = dword_1C00961C8;
            NtfsSetSpotVerifyTimer(0, v11, v19, 0, 1);
            goto LABEL_48;
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_79;
          v20 = 1209173LL;
          goto LABEL_78;
        }
        if ( NtfsStatusDebugFlags )
        {
          v20 = 1209162LL;
          goto LABEL_78;
        }
LABEL_79:
        VolumeCorruptionState = -1073741811;
LABEL_48:
        v13 = (unsigned __int64)a2;
        v14 = (unsigned __int64)v47;
LABEL_17:
        v15 = VolumeCorruptionState;
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741608
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, VolumeCorruptionState, 1209327LL);
        }
        LOBYTE(v5) = v14 != 0;
        NtfsExtendedCompleteRequestInternal(
          a1,
          v13,
          VolumeCorruptionState,
          v5,
          (VolumeCorruptionState & 0x80000000) == 0);
        return v15;
      }
      if ( *(_DWORD *)v8 != 258 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1209322LL);
        VolumeCorruptionState = -1073741808;
        goto LABEL_48;
      }
      v42 = 0;
      if ( v9 < 0x24 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v20 = 1209205LL;
LABEL_78:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v20);
          goto LABEL_79;
        }
        goto LABEL_79;
      }
      NtfsAcquireSharedVcb(a1, v11, 1);
      if ( (*(_DWORD *)(v11 + 4) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1209216LL);
        VolumeCorruptionState = -1073741202;
        v13 = (unsigned __int64)a2;
        v14 = (unsigned __int64)v47;
LABEL_72:
        if ( v42 )
          ExReleaseResourceLite((PERESOURCE)(v46 + 6848));
        NtfsReleaseVcb(a1, v46);
        goto LABEL_17;
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6848), 1u);
      v42 = 1;
      v22 = *(_DWORD *)(v11 + 6956);
      if ( (*(_DWORD *)(v6 + 4) & 0x400) != 0 )
      {
        if ( (v22 & 4) != 0 )
        {
          NtfsUntriggerProactiveScan(a1, v11, 0LL);
          VolumeCorruptionState = NtfsForceFullChkdsk(a1, 2052LL, 0x15C001273A0LL, *(unsigned int *)(v8 + 32));
        }
      }
      else if ( (v22 & 8) != 0 )
      {
        NtfsCancelSpotVerifyTimer(v21, v11);
        VolumeCorruptionState = NtfsForceProactiveScan(a1, 2048LL, 0x15D001273BELL, *(unsigned int *)(v8 + 32));
        NtfsCorruptLogPurgeRecords(a1, *(_QWORD *)(v11 + 176), 4, *(_DWORD *)(v8 + 32), -1LL, 0LL);
        v13 = (unsigned __int64)a2;
        v14 = (unsigned __int64)v47;
LABEL_62:
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState != 294
          && VolumeCorruptionState
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741608
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1209300LL);
        }
        goto LABEL_72;
      }
      v13 = (unsigned __int64)a2;
      v14 = (unsigned __int64)v47;
      goto LABEL_62;
    }
    v44 = 0;
    v43 = 0;
    if ( (*(_DWORD *)(v54 + 4) & 0x400) != 0 )
      goto LABEL_48;
    NtfsAcquireSharedVcb(a1, v11, 1);
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6848), 1u);
      v44 = 1;
      if ( (*(_DWORD *)(v11 + 6952) & 2) == 0 )
      {
        ExAcquireResourceExclusiveLite(&stru_1C0096060, 1u);
        v43 = 1;
        if ( (*(_DWORD *)(v6 + 4) & 0x400) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x400u);
        *(_DWORD *)(v11 + 6952) |= 2u;
        CurrentProcess = IoGetCurrentProcess();
        v23 = v46;
        *(_QWORD *)(v46 + 6976) = CurrentProcess;
        if ( ++dword_1C00960F0 == 1 )
          NtfsSendGlobalCorruptionActionEvent(v25);
        goto LABEL_97;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227535LL, 1209090LL);
      VolumeCorruptionState = -1073739761;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1209076LL);
      VolumeCorruptionState = -1073741202;
    }
    v23 = v46;
LABEL_97:
    if ( v43 )
      ExReleaseResourceLite(&stru_1C0096060);
    if ( v44 )
      ExReleaseResourceLite((PERESOURCE)(v23 + 6848));
    NtfsReleaseVcb(a1, v23);
    goto LABEL_48;
  }
  v28 = v8 + 32;
  v50 = v9 - 32;
  v52 = 0;
  if ( (dword_1C0096350 & 0x400000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208860LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v17 = 1208861LL;
    goto LABEL_201;
  }
  if ( (*(_BYTE *)(v8 + 12) & 2) != 0 || (unsigned __int8)NtfsIsCorruptionRecordWellFormed(v8 + 32, &v50, &v52) )
  {
    NtfsAcquireSharedVcb(a1, v11, 1);
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      VolumeCorruptionState = NtfsCorruptLogPutRecord(a1, v49, (int)v8 + 32, v50, (__int64)&v51, (__int64)&v59);
      if ( (VolumeCorruptionState & 0x80000000) == 0 && (_BYTE)v58 )
      {
        v53 = dword_1C00961C8;
        if ( (*(_BYTE *)(v8 + 12) & 2) == 0 )
        {
          v30 = *(_DWORD *)(v8 + 60);
          v31 = *(_DWORD *)(v8 + 36);
          v32 = (unsigned int)(v30 + 24);
          if ( v31 < v30 + 28
            || (v33 = v31 < (unsigned int)*(unsigned __int16 *)(v32 + v28 + 2) + v30 + 24, v34 = 1LL, v33) )
          {
            v34 = 0LL;
          }
          v35 = (v32 + v28) & -(__int64)(v34 != 0);
          while ( 1 )
          {
            v49 = v35;
            if ( !v35 )
              break;
            if ( *(_WORD *)v35 == 1 && !*(_DWORD *)(v35 + 4) )
            {
              v53 = *(_DWORD *)(v35 + 8);
              break;
            }
            v36 = (unsigned int)v35 + *(unsigned __int16 *)(v35 + 2) - (_DWORD)v28;
            if ( v31 >= (int)v36 + 4 )
            {
              v37 = v28 + v36;
              v38 = v35 + *(unsigned __int16 *)(v35 + 2) + *(unsigned __int16 *)(v37 + 2) - (_DWORD)v28;
              v35 = v37;
              if ( v31 >= v38 )
                continue;
            }
            v35 = 0LL;
          }
        }
        VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v11);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1208883LL);
      VolumeCorruptionState = -1073741202;
      v11 = v46;
    }
    NtfsReleaseVcb(a1, v11);
    if ( NtfsStatusDebugFlags
      && VolumeCorruptionState != 294
      && VolumeCorruptionState
      && VolumeCorruptionState - 298 > 1
      && VolumeCorruptionState < 0xFFFFFFED
      && VolumeCorruptionState != -1073741608
      && VolumeCorruptionState != -1073741802
      && VolumeCorruptionState + 2147483643 > 1
      && VolumeCorruptionState != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1208939LL);
    }
    *(_QWORD *)(v8 + 4) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_QWORD *)(v8 + 32) = 0LL;
    *(_DWORD *)(v8 + 40) = 0;
    *(_QWORD *)(v8 + 12) = v51;
    *(_DWORD *)(v8 + 20) = v59;
    *(_DWORD *)v8 = 44;
    v13 = (unsigned __int64)a2;
    a2[7] = 44LL;
    goto LABEL_16;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208871LL);
  LOBYTE(v29) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v29, 0);
  if ( NtfsStatusDebugFlags )
  {
    v17 = 1208872LL;
LABEL_201:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v17);
  }
  return 3221225485LL;
}
