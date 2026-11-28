/*
 * XREFs of NtfsDeleteUsnJournal @ 0x1C01AE76C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01023A0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsTelemetryGuard @ 0x1C00093B4 (NtfsTelemetryGuard.c)
 *     NtfsSetCancelRoutine @ 0x1C000AF84 (NtfsSetCancelRoutine.c)
 *     NtfsClearCancelRoutine @ 0x1C000B008 (NtfsClearCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0028590 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0029018 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002F2D0 (NtfsSetVolumeInformationFlags.c)
 *     McTemplateK0sjqzr2_EtwWriteTransfer @ 0x1C003246C (McTemplateK0sjqzr2_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151F78 (NtfsAcquireExclusiveVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C01585A4 (NtfsRepairGetVolumeId.c)
 *     NtfsPurgeCacheSection @ 0x1C015B968 (NtfsPurgeCacheSection.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 *     NtOfsCloseAttributeSafe @ 0x1C016AD60 (NtOfsCloseAttributeSafe.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0194024 (NtfsFillVcbVolumeGuid.c)
 *     NtfsPostSpecial @ 0x1C01A0400 (NtfsPostSpecial.c)
 *     NtfsTelemetryUsnDelete @ 0x1C025708C (NtfsTelemetryUsnDelete.c)
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r13
  __int64 v6; // rsi
  int v7; // ebx
  __int64 v8; // rdi
  _DWORD *v9; // r12
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // r14
  int v13; // ecx
  __int64 v14; // r8
  _QWORD *v15; // rdi
  __int64 v16; // rcx
  struct _KEVENT *v17; // rax
  struct _KEVENT *v18; // rdi
  __int64 v19; // r9
  _LIST_ENTRY *v20; // rcx
  _LIST_ENTRY *Flink; // rax
  unsigned __int64 v22; // rdx
  _QWORD *v23; // r8
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 **v30; // rdx
  _QWORD *v31; // rax
  __int64 v32; // rcx
  _QWORD *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  PEPROCESS CurrentProcess; // r12
  int ActivityIdIrp; // eax
  _BYTE *v40; // rcx
  USHORT Length; // cx
  const GUID *v42; // rsi
  int v43; // edi
  const char *ProcessImageFileName; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  _OWORD *ActivityIdThread; // rax
  unsigned int v48; // ebx
  int v49; // edx
  unsigned __int64 v50; // rcx
  __int64 v52; // rcx
  __int64 v53; // r8
  char v54; // [rsp+40h] [rbp-E8h]
  char v55; // [rsp+41h] [rbp-E7h]
  char v56; // [rsp+42h] [rbp-E6h] BYREF
  char v57; // [rsp+43h] [rbp-E5h]
  char v58; // [rsp+44h] [rbp-E4h]
  char v59; // [rsp+45h] [rbp-E3h]
  unsigned int v60; // [rsp+48h] [rbp-E0h]
  __int64 v61; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v62; // [rsp+58h] [rbp-D0h]
  __int64 v63; // [rsp+60h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v65; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v66; // [rsp+80h] [rbp-A8h] BYREF
  struct _KEVENT *v67; // [rsp+88h] [rbp-A0h]
  __int128 v68; // [rsp+90h] [rbp-98h] BYREF
  __int128 v69; // [rsp+A0h] [rbp-88h] BYREF
  __int128 v70; // [rsp+B0h] [rbp-78h]
  __int64 v71; // [rsp+C0h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+C8h] [rbp-60h] BYREF
  _BYTE v73[24]; // [rsp+D8h] [rbp-50h] BYREF

  v4 = (unsigned __int64)a2;
  v63 = a1;
  v6 = 0LL;
  v7 = 0;
  v60 = 0;
  v61 = 0LL;
  v66 = 0LL;
  v65 = 0LL;
  v59 = 0;
  v54 = 0;
  v62 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v58 = 0;
  v57 = 0;
  v8 = a2[23];
  *(_DWORD *)(a1 + 8) |= 1u;
  v9 = (_DWORD *)a2[3];
  if ( !v9 )
  {
    v52 = a2[1];
    if ( !v52 )
    {
      v48 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823268LL);
      LOBYTE(a4) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741592, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v48;
      v53 = 2823269LL;
      goto LABEL_145;
    }
    if ( (*(_BYTE *)(v52 + 10) & 5) != 0 )
      v9 = *(_DWORD **)(v52 + 24);
    else
      v9 = MmMapLockedPagesSpecifyCache((PMDL)v52, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v9 )
    {
      v48 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2823262LL);
      LOBYTE(a4) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741670, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v48;
      v53 = 2823263LL;
      goto LABEL_145;
    }
  }
  if ( *(_DWORD *)(v8 + 16) < 0x10u )
  {
    v48 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823274LL);
    LOBYTE(a4) = v4 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741592, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v48;
    v53 = 2823275LL;
    goto LABEL_145;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v8 + 48), (__int64)&v61, &v71, (__int64)&v66, (__int64)&v65, 1);
  if ( !v65 || (*(_WORD *)(v65 + 104) & 0x200) == 0 )
  {
    v48 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2823293LL);
    LOBYTE(v10) = v4 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741790, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v48;
    v53 = 2823294LL;
    goto LABEL_145;
  }
  v11 = v9[2];
  if ( v11 )
  {
    if ( (v11 & 0xFFFFFFFC) != 0 )
    {
      v48 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2823309LL);
      LOBYTE(v10) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v48;
      v53 = 2823310LL;
    }
    else
    {
      v12 = v61;
      if ( (*(_DWORD *)(v61 + 4) & 0x2000000) == 0 )
      {
        v68 = *(_OWORD *)v9;
        NtfsAcquireCheckpointSynchronization(a1, v61, 18);
        v55 = 1;
        NtfsAcquireExclusiveVcb(a1, v12, 1);
        v59 = 1;
        v69 = *(_OWORD *)(v12 + 1896);
        v70 = *(_OWORD *)(v12 + 1912);
        v13 = *(_DWORD *)(v12 + 4);
        if ( (v13 & 1) != 0 )
        {
          if ( (v9[2] & 1) == 0 )
            goto LABEL_10;
          if ( (v13 & 0x100000) != 0 )
          {
            v7 = -1073741129;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_22;
            v14 = 2823393LL;
            goto LABEL_21;
          }
          if ( (v13 & 0x200000) == 0 && !*(_QWORD *)(v12 + 40) )
          {
LABEL_10:
            if ( (*(_DWORD *)(v12 + 4) & 0x100000) != 0 && (v9[2] & 2) != 0 )
            {
              if ( v54 == (_BYTE)v6 )
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v12 + 576));
              v7 = 259;
              v60 = 259;
              if ( NtfsSetCancelRoutine(v4, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
              {
                v31 = (_QWORD *)(v4 + 168);
                v12 = v61;
                v32 = v61 + 1960;
                v33 = *(_QWORD **)(v61 + 1968);
                if ( *v33 != v61 + 1960 )
LABEL_73:
                  __fastfail(3u);
                *v31 = v32;
                *(_QWORD *)(v4 + 176) = v33;
                *v33 = v31;
                *(_QWORD *)(v32 + 8) = v31;
                v57 = 1;
              }
              else
              {
                v7 = -1073741536;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2823653LL);
                v60 = -1073741536;
                v12 = v61;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v12 + 576));
              v54 = v6;
            }
            goto LABEL_74;
          }
          v15 = (_QWORD *)(v12 + 40);
          v6 = *(_QWORD *)(v12 + 40);
          if ( !v6 || *(_QWORD *)v9 == *(_QWORD *)(v12 + 1912) )
          {
            NtfsSetVolumeInformationFlags(a1, v12, 0x10u, 0x10u, 1, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
            if ( (*(_DWORD *)(v12 + 4) & 0x80000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(v12 + 4), 0xFFF7FFFF);
            NtfsFlushVolume(a1, v61, 0x20u);
            v62 = v6;
            if ( v6 )
              NtfsAcquireExclusiveScbEx(a1, v6, 0);
            if ( (*(_DWORD *)(v12 + 4) & 0x100000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v12 + 4), 0x100000u);
            v12 = v61;
            *(_WORD *)(v61 + 2148) = 0;
            *(_DWORD *)(v12 + 2144) = 0;
            ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 8072), 1u);
            *(_DWORD *)(v12 + 8048) &= ~1u;
            *(_QWORD *)(v12 + 8056) = 0LL;
            *(_QWORD *)(v12 + 8064) = 0LL;
            ExReleaseResourceLite((PERESOURCE)(v12 + 8072));
            *(_WORD *)(v12 + 2150) = 0;
            *(_DWORD *)(v12 + 2160) = 0;
            *(_QWORD *)(v12 + 2152) = *v15;
            *v15 = 0LL;
            if ( v6 )
            {
              IoStatus = 0LL;
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL), 0LL, 0, &IoStatus);
              NtfsPurgeCacheSection(a1, (_QWORD *)v6, 0LL, 0, 0);
              *(_DWORD *)(v6 + 496) &= ~1u;
              *(_QWORD *)(v6 + 448) = 0LL;
            }
            *(_QWORD *)(v12 + 1952) = 0LL;
            *(_QWORD *)(v12 + 1944) = 0LL;
            NtfsReleaseCheckpointSynchronization(v16, v12, 18);
            v55 = 0;
            if ( v6 )
            {
              FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
              v17 = (struct _KEVENT *)(v6 + 560);
              v18 = *(struct _KEVENT **)(v6 + 560);
              while ( v18 != v17 )
              {
                v67 = *(struct _KEVENT **)&v18->Header.Lock;
                if ( NtfsClearCancelRoutine(*(_QWORD *)&v18[2].Header.Lock) )
                {
                  if ( (HIDWORD(v18[2].Header.WaitListHead.Blink) & 1) != 0 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v6 + 196));
                    v20 = *(_LIST_ENTRY **)&v18->Header.Lock;
                    Flink = v18->Header.WaitListHead.Flink;
                    if ( *(struct _KEVENT **)(*(_QWORD *)&v18->Header.Lock + 8LL) != v18
                      || (struct _KEVENT *)Flink->Flink != v18 )
                    {
                      goto LABEL_73;
                    }
                    Flink->Flink = v20;
                    v20->Blink = Flink;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2823543LL);
                    v22 = *(_QWORD *)&v18[2].Header.Lock;
                    LOBYTE(v19) = v22 != 0;
                    NtfsExtendedCompleteRequestInternal(0LL, v22, -1073741129, v19, 0);
                    if ( a1 && *(_QWORD *)(a1 + 104) == *(_QWORD *)&v18[2].Header.Lock )
                      *(_QWORD *)(a1 + 104) = 0LL;
                    *(_QWORD *)&v18[2].Header.Lock = 0LL;
                    ExFreePoolWithTag(v18, 0);
                  }
                  else
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2823553LL);
                    LODWORD(v18[2].Header.WaitListHead.Blink) = -1073741129;
                    KeSetEvent(v18 + 1, 0, 0);
                  }
                  v12 = v61;
                }
                v18 = v67;
                v17 = (struct _KEVENT *)(v6 + 560);
              }
              FsRtlReleaseHeaderMutex(v6 + 104, v6 + 144);
              ExAcquireFastMutex((PFAST_MUTEX)(v12 + 1992));
              v23 = (_QWORD *)(v12 + 1976);
              v24 = *(_QWORD **)(v12 + 1976);
              v25 = v24;
              while ( v24 != v23 )
              {
                v26 = *v25;
                v27 = (_QWORD *)v25[1];
                if ( *(_QWORD **)(*v25 + 8LL) != v25 || (_QWORD *)*v27 != v25 )
                  goto LABEL_73;
                *v27 = v26;
                *(_QWORD *)(v26 + 8) = v27;
                *v25 = 0LL;
                v28 = v25 - 2;
                v29 = *v28;
                if ( *v28 )
                {
                  v30 = (__int64 **)v28[1];
                  if ( *(__int64 **)(v29 + 8) != v28 || *v30 != v28 )
                    goto LABEL_73;
                  *v30 = (__int64 *)v29;
                  *(_QWORD *)(v29 + 8) = v30;
                }
                v24 = (_QWORD *)*v23;
                v25 = (_QWORD *)*v23;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(v12 + 1992));
              NtOfsCloseAttributeSafe(a1, v6);
              v6 = 0LL;
              v62 = 0LL;
            }
            v58 = 1;
            if ( (v9[2] & 2) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v12 + 576));
              v54 = 1;
            }
            NtfsPostSpecial(a1, v12, (__int64 (__fastcall *)())NtfsDeleteUsnSpecial, (_QWORD *)(v12 + 2144), 13);
            v7 = v60;
            goto LABEL_10;
          }
          v6 = 0LL;
          v7 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v14 = 2823413LL;
            goto LABEL_21;
          }
        }
        else
        {
          v7 = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            v14 = 2823365LL;
LABEL_21:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v7, v14);
          }
        }
LABEL_22:
        v60 = v7;
        v12 = v61;
LABEL_74:
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryUsnDelete(a1, v12, (unsigned int)&v68, (unsigned int)&v69, v58, v57, v7);
        if ( v54 != (_BYTE)v6 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v12 + 576));
        if ( v62 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v62 + 168), 0);
        NtfsReleaseVcb(a1, v12);
        if ( v55 != (_BYTE)v6 )
          NtfsReleaseCheckpointSynchronization(v34, v12, 18);
        if ( v7 >= 0 )
        {
          memset(v73, 0, sizeof(v73));
          v56 = v6;
          DestinationString = 0LL;
          CurrentProcess = IoGetCurrentProcess();
          if ( v7 == 259 || !v4 )
          {
            ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v37, v36);
            if ( ActivityIdThread )
            {
              *(_OWORD *)&v73[8] = *ActivityIdThread;
              *(_QWORD *)v73 = &v73[8];
            }
            else
            {
              *(_QWORD *)v73 = v6;
            }
          }
          else
          {
            ActivityIdIrp = IoGetActivityIdIrp(v4, &v73[8]);
            v40 = &v73[8];
            if ( ActivityIdIrp < 0 )
              v40 = (_BYTE *)v6;
            *(_QWORD *)v73 = v40;
          }
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v12 + 2168))
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v12 + 2168)) )
          {
            NtfsFillVcbVolumeGuid(a1);
          }
          NtfsRepairGetVolumeId(a1, v12, 0, (__int64)&DestinationString, &v56);
          Length = DestinationString.Length;
          if ( !DestinationString.Length )
          {
            RtlInitUnicodeString(&DestinationString, L"??");
            Length = DestinationString.Length;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          {
            v42 = *(const GUID **)v73;
            v43 = Length >> 1;
            ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
            McTemplateK0sjqzr2_EtwWriteTransfer(
              v46,
              v45,
              v42,
              ProcessImageFileName,
              v12 + 7864,
              v43,
              (__int64)DestinationString.Buffer);
            v6 = 0LL;
          }
          if ( v56 != (_BYTE)v6 )
            ExFreePoolWithTag(DestinationString.Buffer, 0);
        }
        v48 = v60;
        if ( NtfsStatusDebugFlags
          && v60
          && v60 != 294
          && v60 - 298 > 1
          && v60 < 0xFFFFFFED
          && v60 != -1073741608
          && v60 != -1073741802
          && v60 + 2147483643 > 1
          && v60 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v60, 2823783LL);
        }
        v49 = v6;
        v50 = v4;
        if ( v48 == 259 )
        {
          v50 = v6;
          v4 = v6;
        }
        LOBYTE(v35) = v50 != 0;
        LOBYTE(v49) = (v48 & 0x80000000) == 0;
        NtfsExtendedCompleteRequestInternal(a1, v4, v48, v35, v49);
        return v48;
      }
      v48 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2823315LL);
      LOBYTE(v10) = v4 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741662, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v48;
      v53 = 2823316LL;
    }
LABEL_145:
    NtfsStatusTraceAndDebugInternal(0LL, v48, v53);
    return v48;
  }
  LOBYTE(v10) = v4 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v4, 0, v10, 1);
  return 0LL;
}
