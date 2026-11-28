/*
 * XREFs of NtfsCorruptionHandling @ 0x1C0120024
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C01201B8 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C015FB24 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01A5278 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01A55A4 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01A58B8 (NtfsCorruptLogPutRecord.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C01AA860 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsForceFullChkdsk @ 0x1C01AB7B8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01AB84C (NtfsForceProactiveScan.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01ABDB4 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C01AD190 (NtfsSetSpotVerifyTimer.c)
 *     NtfsTriggerSpotVerify @ 0x1C01AE02C (NtfsTriggerSpotVerify.c)
 *     NtfsUntriggerProactiveScan @ 0x1C01AE1CC (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r13
  unsigned int v7; // eax
  __int64 v8; // r14
  unsigned int v9; // edx
  int v10; // ecx
  __int64 v11; // rdi
  __int64 v12; // r15
  __int64 v13; // r9
  unsigned int v14; // edi
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // eax
  struct _ERESOURCE *v21; // rcx
  int v22; // r8d
  PEPROCESS CurrentProcess; // rax
  bool v24; // zf
  unsigned int v25; // r15d
  __int64 v26; // rax
  __int64 v27; // r15
  unsigned int v28; // r13d
  __int64 v29; // r9
  __int64 v30; // r9
  __int64 v31; // r8
  int v32; // ecx
  unsigned int v33; // r13d
  __int64 v34; // rdx
  _BOOL8 v35; // rax
  __int64 v36; // rcx
  int v37; // edx
  __int64 v38; // rax
  unsigned int v39; // ecx
  unsigned int VolumeCorruptionState; // [rsp+40h] [rbp-98h]
  char v41; // [rsp+44h] [rbp-94h]
  char v42; // [rsp+45h] [rbp-93h]
  char v43; // [rsp+46h] [rbp-92h]
  char v44; // [rsp+47h] [rbp-91h]
  __int64 v45; // [rsp+50h] [rbp-88h] BYREF
  unsigned int v46; // [rsp+58h] [rbp-80h]
  __int64 v47; // [rsp+60h] [rbp-78h]
  __int64 v48; // [rsp+68h] [rbp-70h] BYREF
  unsigned int v49; // [rsp+70h] [rbp-68h] BYREF
  int v50; // [rsp+74h] [rbp-64h]
  char v51[8]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v52; // [rsp+80h] [rbp-58h] BYREF
  _QWORD *v53; // [rsp+88h] [rbp-50h]
  __int64 v54; // [rsp+90h] [rbp-48h] BYREF
  __int64 v55[8]; // [rsp+98h] [rbp-40h] BYREF
  int v56; // [rsp+F0h] [rbp+18h] BYREF
  int v57; // [rsp+F8h] [rbp+20h] BYREF

  v53 = a2;
  LOBYTE(v56) = 0;
  VolumeCorruptionState = 0;
  v4 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v45, v55, (__int64)&v54, (__int64)&v52, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1217925LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1217926LL;
    goto LABEL_23;
  }
  v6 = v52;
  if ( !v52 || (*(_WORD *)(v52 + 104) & 0x200) == 0 )
  {
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1217936LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v17 = 1217937LL;
LABEL_173:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v17);
    return v14;
  }
  v7 = *(_DWORD *)(v4 + 16);
  if ( v7 < 0x20 )
  {
    v14 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1217948LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v17 = 1217949LL;
    goto LABEL_173;
  }
  v46 = *(_DWORD *)(v4 + 8);
  if ( v46 < 0x18 )
  {
    v14 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1217960LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v17 = 1217961LL;
    goto LABEL_173;
  }
  v8 = a2[3];
  v9 = *(_DWORD *)(v8 + 4);
  if ( v9 < 0x20 || v9 > v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1217977LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1217978LL;
    goto LABEL_23;
  }
  v10 = *(_DWORD *)(v8 + 8);
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1217998LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v16 = 1217999LL;
      goto LABEL_23;
    }
    v11 = v45;
    v47 = *(_QWORD *)(v45 + 176);
    v12 = v45 + 6784;
    v13 = 1LL;
  }
  else
  {
    v11 = v45;
    v47 = *(_QWORD *)(v45 + 168);
    v12 = v45 + 6712;
    v13 = 1LL;
    LOBYTE(v56) = (*(_BYTE *)(v8 + 12) & 1) == 0;
  }
  if ( !*(_DWORD *)v8 )
  {
    v44 = 0;
    NtfsAcquireSharedVcb(a1, v11, 1);
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v11 + 6448), 1u);
      v44 = 1;
      v38 = 64LL;
      *(_DWORD *)v8 = 64;
      v39 = v46;
      if ( v46 <= 0x40 )
        v38 = v46;
      a2[7] = v38;
      *(_QWORD *)(v8 + 4) = 0LL;
      *(_QWORD *)(v8 + 12) = *(_QWORD *)(v12 + 56);
      *(_DWORD *)(v8 + 20) = *(_DWORD *)(v11 + 6696);
      if ( v39 >= *(_DWORD *)v8 )
      {
        *(_OWORD *)(v8 + 24) = *(_OWORD *)(v12 + 32);
        *(_OWORD *)(v8 + 40) = *(_OWORD *)(v12 + 48);
        *(_QWORD *)(v8 + 56) = *(_QWORD *)(v12 + 64);
        goto LABEL_158;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1218038LL);
      VolumeCorruptionState = -2147483643;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1218020LL);
      VolumeCorruptionState = -1073741202;
    }
    v11 = v45;
LABEL_158:
    v24 = v44 == 0;
LABEL_159:
    if ( !v24 )
      ExReleaseResourceLite((PERESOURCE)(v11 + 6448));
    v21 = (struct _ERESOURCE *)(v11 + 2152);
    goto LABEL_162;
  }
  if ( *(_DWORD *)v8 != 1 )
  {
    switch ( *(_DWORD *)v8 )
    {
      case 2:
        v56 = 0;
        NtfsAcquireSharedVcb(a1, v11, 1);
        v48 = *(_QWORD *)(v8 + 24);
        if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
        {
          v25 = v46;
          VolumeCorruptionState = NtfsCorruptLogPeekRecord(a1, v47, v8, v46, &v56, &v48);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1218187LL);
          VolumeCorruptionState = -1073741202;
          v11 = v45;
          v25 = v46;
        }
        ExReleaseResourceLite((PERESOURCE)(v11 + 2152));
        if ( NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1218208LL);
        v26 = (unsigned int)(v56 + 24);
        *(_DWORD *)v8 = v26;
        if ( (unsigned int)v26 >= v25 )
          v26 = v25;
        a2[7] = v26;
        *(_QWORD *)(v8 + 4) = 0LL;
        *(_QWORD *)(v8 + 12) = v48;
        *(_DWORD *)(v8 + 20) = 0;
        goto LABEL_16;
      case 3:
        NtfsAcquireSharedVcb(a1, v11, 1);
        if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                    a1,
                                    v47,
                                    *(_DWORD *)(v8 + 20),
                                    0x10000000,
                                    *(_QWORD *)(v8 + 24),
                                    (__int64)&v57);
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1218234LL);
          VolumeCorruptionState = -1073741202;
          v11 = v45;
        }
        ExReleaseResourceLite((PERESOURCE)(v11 + 2152));
        if ( NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1218256LL);
        memset((void *)v8, 0, 0x2CuLL);
        *(_DWORD *)v8 = 44;
        a2[7] = 44LL;
        *(_DWORD *)(v8 + 20) = v57;
        goto LABEL_16;
      case 0x80:
        VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2);
LABEL_16:
        if ( NtfsStatusDebugFlags )
        {
          if ( VolumeCorruptionState )
            NtfsStatusTraceAndDebugInternal(a1, VolumeCorruptionState, 1218545LL);
        }
        v14 = VolumeCorruptionState;
        LOBYTE(v13) = v53 != 0LL;
        NtfsExtendedCompleteRequestInternal(
          a1,
          (__int64)a2,
          VolumeCorruptionState,
          v13,
          (VolumeCorruptionState & 0x80000000) == 0);
        return v14;
    }
    if ( *(_DWORD *)v8 != 256 )
    {
      if ( *(_DWORD *)v8 == 257 )
      {
        if ( v9 >= 0x24 )
        {
          if ( (*(_DWORD *)(v52 + 4) & 0x400) == 0 )
          {
            v22 = *(_DWORD *)(v8 + 32);
            if ( !v22 )
              v22 = dword_1C0087088;
            NtfsSetSpotVerifyTimer(0, v11, v22, 0, 1);
            goto LABEL_16;
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_67;
          v18 = 1218391LL;
          goto LABEL_66;
        }
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1218380LL;
          goto LABEL_66;
        }
LABEL_67:
        VolumeCorruptionState = -1073741811;
        goto LABEL_16;
      }
      if ( *(_DWORD *)v8 != 258 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1218540LL);
        VolumeCorruptionState = -1073741808;
        goto LABEL_16;
      }
      v41 = 0;
      if ( v9 < 0x24 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1218423LL;
LABEL_66:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v18);
          goto LABEL_67;
        }
        goto LABEL_67;
      }
      NtfsAcquireSharedVcb(a1, v11, 1);
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6448), 1u);
        v41 = 1;
        v20 = *(_DWORD *)(v11 + 6556);
        if ( (*(_DWORD *)(v6 + 4) & 0x400) != 0 )
        {
          if ( (v20 & 4) != 0 )
          {
            NtfsUntriggerProactiveScan(a1, v11, 0LL);
            VolumeCorruptionState = NtfsForceFullChkdsk(a1, 2052LL, 0x15C001297A2LL, *(unsigned int *)(v8 + 32));
          }
        }
        else if ( (v20 & 8) != 0 )
        {
          NtfsCancelSpotVerifyTimer(v19, v11);
          VolumeCorruptionState = NtfsForceProactiveScan(a1, 2048LL, 0x15D001297C0LL, *(unsigned int *)(v8 + 32));
          NtfsCorruptLogPurgeRecords(a1, *(_QWORD *)(v11 + 168), 4, *(_DWORD *)(v8 + 32), -1LL, 0LL);
        }
        if ( NtfsStatusDebugFlags && VolumeCorruptionState )
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1218518LL);
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1218434LL);
        VolumeCorruptionState = -1073741202;
      }
      if ( v41 )
        ExReleaseResourceLite((PERESOURCE)(v45 + 6448));
      v21 = (struct _ERESOURCE *)(v45 + 2152);
LABEL_162:
      ExReleaseResourceLite(v21);
      goto LABEL_16;
    }
    v43 = 0;
    v42 = 0;
    if ( (*(_DWORD *)(v52 + 4) & 0x400) != 0 )
      goto LABEL_16;
    NtfsAcquireSharedVcb(a1, v11, 1);
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6448), 1u);
      v43 = 1;
      if ( (*(_DWORD *)(v11 + 6552) & 2) == 0 )
      {
        ExAcquireResourceExclusiveLite(&stru_1C0086F20, 1u);
        v42 = 1;
        _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x400u);
        *(_DWORD *)(v11 + 6552) |= 2u;
        CurrentProcess = IoGetCurrentProcess();
        v11 = v45;
        *(_QWORD *)(v45 + 6576) = CurrentProcess;
        if ( ++dword_1C0086FB0 == 1 )
          NtfsSendGlobalCorruptionActionEvent();
        goto LABEL_86;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221227535LL, 1218308LL);
      VolumeCorruptionState = -1073739761;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1218294LL);
      VolumeCorruptionState = -1073741202;
    }
    v11 = v45;
LABEL_86:
    if ( v42 )
      ExReleaseResourceLite(&stru_1C0086F20);
    v24 = v43 == 0;
    goto LABEL_159;
  }
  v27 = v8 + 32;
  v28 = v9 - 32;
  v49 = v9 - 32;
  if ( (dword_1C0087210 & 0x400000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1218078LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v13, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v16 = 1218079LL;
    goto LABEL_23;
  }
  if ( (*(_BYTE *)(v8 + 12) & 2) != 0 || (unsigned __int8)NtfsIsCorruptionRecordWellFormed(v8 + 32, &v49, v51) )
  {
    NtfsAcquireSharedVcb(a1, v11, 1);
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      VolumeCorruptionState = NtfsCorruptLogPutRecord(a1, v47, (int)v8 + 32, v28, (__int64)&v48, (__int64)&v57);
      if ( (VolumeCorruptionState & 0x80000000) == 0 && (_BYTE)v56 )
      {
        v31 = (unsigned int)dword_1C0087088;
        v50 = dword_1C0087088;
        if ( (*(_BYTE *)(v8 + 12) & 2) == 0 )
        {
          v32 = *(_DWORD *)(v8 + 60);
          v33 = *(_DWORD *)(v8 + 36);
          v34 = (unsigned int)(v32 + 24);
          v35 = v33 >= v32 + 28 && v33 >= (unsigned int)*(unsigned __int16 *)(v34 + v27 + 2) + v32 + 24;
          v36 = v34 + v27;
          if ( !v35 )
            v36 = 0LL;
          while ( 1 )
          {
            v30 = v36;
            v47 = v36;
            if ( !v36 )
              break;
            if ( *(_WORD *)v36 == 1 && !*(_DWORD *)(v36 + 4) )
            {
              v31 = *(unsigned int *)(v36 + 8);
              v50 = *(_DWORD *)(v36 + 8);
              break;
            }
            v37 = *(unsigned __int16 *)(v36 + 2) - (_DWORD)v27;
            if ( v33 < (int)v36 + v37 + 4
              || v33 < *(unsigned __int16 *)(v36 + 2)
                     + (unsigned int)v36
                     + *(unsigned __int16 *)((unsigned int)(v37 + v36) + v27 + 2)
                     - (_DWORD)v27 )
            {
              v36 = 0LL;
            }
            else
            {
              v36 = v27 + (unsigned int)(v36 + v37);
            }
          }
        }
        VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v11, v31, v30);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1218101LL);
      VolumeCorruptionState = -1073741202;
      v11 = v45;
    }
    ExReleaseResourceLite((PERESOURCE)(v11 + 2152));
    if ( NtfsStatusDebugFlags && VolumeCorruptionState )
      NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 1218157LL);
    memset((void *)v8, 0, 0x2CuLL);
    *(_QWORD *)(v8 + 12) = v48;
    *(_DWORD *)(v8 + 20) = v57;
    *(_DWORD *)v8 = 44;
    a2[7] = 44LL;
    goto LABEL_16;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1218089LL);
  LOBYTE(v29) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v29, 0);
  if ( NtfsStatusDebugFlags )
  {
    v16 = 1218090LL;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v16);
  }
  return 3221225485LL;
}
