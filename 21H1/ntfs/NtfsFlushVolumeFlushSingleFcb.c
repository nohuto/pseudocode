/*
 * XREFs of NtfsFlushVolumeFlushSingleFcb @ 0x1C0029740
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0049300 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushVolume @ 0x1C01609D8 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0007664 (NtfsRestoreScbSnapshots.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000A220 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00157C0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0016758 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qq @ 0x1C0042C78 (WPP_SF_qq.c)
 *     WPP_SF_qqqD @ 0x1C0043484 (WPP_SF_qqqD.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C0048F98 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005EC4C (NtfsPostVcbIsCorrupt.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066F64 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsFlushUserStream @ 0x1C00FF288 (NtfsFlushUserStream.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0133980 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPurgeCacheSection @ 0x1C015B968 (NtfsPurgeCacheSection.c)
 *     NtfsAbortTransaction @ 0x1C0177E70 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C02326C0 (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsFlushVolumeFlushSingleFcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4,
        int a5,
        volatile signed __int32 *a6)
{
  char v9; // r14
  __int64 v10; // r14
  BOOLEAN v11; // r15
  unsigned int v12; // eax
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // rcx
  unsigned int v16; // ecx
  int v17; // edx
  unsigned __int16 *v18; // rax
  __int64 v19; // r14
  __int64 v20; // r14
  unsigned __int8 v21; // cl
  unsigned __int16 *v22; // r14
  int v23; // edx
  unsigned __int8 v24; // al
  unsigned __int8 v25; // al
  volatile signed __int32 *v26; // r15
  char v27; // dl
  __int64 v28; // rax
  int v29; // r9d
  char v30; // al
  unsigned __int8 v31; // al
  unsigned __int8 v32; // al
  char v33; // al
  __int64 v34; // rcx
  int v35; // eax
  SECTION_OBJECT_POINTERS *v36; // rcx
  int v37; // eax
  int v38; // ecx
  __int64 v39; // r10
  volatile signed __int32 *NextChildScb; // r11
  _QWORD *v41; // r14
  __int64 v42; // rdx
  _QWORD *v43; // rcx
  _QWORD *v44; // rax
  __int64 v45; // rax
  __int64 v46; // r14
  BOOLEAN v47; // r15
  unsigned int v48; // eax
  __int64 v49; // rcx
  unsigned __int8 v50; // al
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rdx
  bool v54; // zf
  __int64 v55; // rax
  __int64 v56; // rcx
  char v57; // al
  unsigned __int8 v58; // al
  __int64 v59; // rcx
  unsigned int j; // eax
  unsigned int i; // eax
  __int64 v62; // rdx
  char v63; // [rsp+42h] [rbp-106h]
  char v64; // [rsp+43h] [rbp-105h] BYREF
  BOOLEAN v65; // [rsp+44h] [rbp-104h]
  BOOLEAN v66; // [rsp+45h] [rbp-103h]
  char v67; // [rsp+46h] [rbp-102h]
  unsigned __int16 *v68; // [rsp+48h] [rbp-100h]
  char v69; // [rsp+50h] [rbp-F8h]
  __int128 v70; // [rsp+58h] [rbp-F0h] BYREF
  unsigned int v71; // [rsp+6Ch] [rbp-DCh]
  unsigned int v72; // [rsp+70h] [rbp-D8h]
  __int64 v73; // [rsp+78h] [rbp-D0h]
  volatile signed __int32 *v74; // [rsp+80h] [rbp-C8h]
  int v75; // [rsp+88h] [rbp-C0h]
  volatile signed __int32 *v76; // [rsp+90h] [rbp-B8h]
  char *v77; // [rsp+98h] [rbp-B0h]
  __int64 v78; // [rsp+B8h] [rbp-90h]
  __int64 v79; // [rsp+C0h] [rbp-88h]
  _QWORD *v80; // [rsp+C8h] [rbp-80h]
  unsigned __int8 *v81; // [rsp+D0h] [rbp-78h]
  struct _KTHREAD *CurrentThread; // [rsp+D8h] [rbp-70h]
  struct _KTHREAD *v83; // [rsp+E0h] [rbp-68h]

  v75 = a5;
  v81 = a4;
  v77 = (char *)a4;
  v68 = 0LL;
  v74 = 0LL;
  v70 = 0LL;
  v64 = 0;
  v73 = 0LL;
  v9 = 0;
  v63 = 0;
  if ( !*(_QWORD *)(a3 + 112) )
    goto LABEL_13;
  v10 = 0LL;
  v11 = 0;
  v65 = 0;
  if ( *(_WORD *)a3 == 1794 )
  {
    v10 = a3;
  }
  else if ( *(_QWORD *)(a3 + 16) )
  {
    v10 = *(_QWORD *)(a3 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v10 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 12) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 96) + 2168LL)) )
    {
      if ( v11 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
        v65 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v10 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_6;
    }
    if ( v11 )
      break;
LABEL_6:
    v11 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v10 + 112), 1u);
    v65 = v11;
    if ( !v11 )
      goto LABEL_12;
  }
  v12 = 0;
  v71 = 0;
  while ( v12 < 2 )
  {
    v13 = *(_QWORD *)(a1 + 8LL * v12 + 40);
    if ( !v13 || v13 == a3 )
    {
      *(_QWORD *)(a1 + 8LL * v12 + 40) = a3;
      break;
    }
    v71 = ++v12;
  }
LABEL_12:
  v9 = 1;
  v63 = 1;
LABEL_13:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    CurrentThread = KeGetCurrentThread();
    WPP_SF_qqqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_a3fafed67ec33cb92fed8d6f47ecab8f_Traceguids);
    v9 = v63;
  }
  NtfsAcquireExclusiveFcb(a1, a3, 0LL, 1);
  if ( v9 || !*(_QWORD *)(a3 + 112) )
    goto LABEL_16;
  NtfsReleaseFcbEx(a1, a3, 0);
  v46 = 0LL;
  v47 = 0;
  v66 = 0;
  if ( *(_WORD *)a3 == 1794 )
  {
    v46 = a3;
  }
  else if ( *(_QWORD *)(a3 + 16) )
  {
    v46 = *(_QWORD *)(a3 + 168);
  }
  while ( 2 )
  {
    if ( (*(_DWORD *)(v46 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 12) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v46 + 96) + 2168LL)) )
    {
      if ( v47 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v46 + 112));
        v66 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v46 + 96) + 9712LL), Executive, 0, 0, 0LL);
LABEL_142:
      v47 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v46 + 112), 1u);
      v66 = v47;
      if ( !v47 )
        goto LABEL_150;
      continue;
    }
    break;
  }
  if ( !v47 )
    goto LABEL_142;
  v48 = 0;
  v72 = 0;
  while ( v48 < 2 )
  {
    v49 = *(_QWORD *)(a1 + 8LL * v48 + 40);
    if ( !v49 || v49 == a3 )
    {
      *(_QWORD *)(a1 + 8LL * v48 + 40) = a3;
      break;
    }
    v72 = ++v48;
  }
LABEL_150:
  v63 = 1;
  NtfsAcquireExclusiveFcb(a1, a3, 0LL, 1);
LABEL_16:
  v14 = *a4;
  if ( (*a4 & 8) != 0 )
  {
    *(_DWORD *)(a3 + 4) |= 0x80u;
    v14 = *v77;
  }
  if ( (v14 & 0x10) != 0 )
    *(_DWORD *)(a3 + 4) |= 0x8000000u;
  v15 = *(_QWORD *)(a1 + 104);
  if ( v15 && (a4[2] & 0xC) != 0 )
    v73 = *(_QWORD *)(v15 + 24);
  v16 = *(_DWORD *)(a3 + 8);
  if ( v16 - 4 <= 1 || v16 >= 9 )
  {
    v17 = *(_DWORD *)(a3 + 4);
    if ( (v17 & 0x8000) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 24LL) & 0x40000) != 0 && (v17 & 0x100) == 0 )
      {
        v50 = a4[2];
        if ( (v50 & 1) != 0 )
        {
          if ( (*(_DWORD *)(a3 + 16) & 0x200) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a3 + 16), 0x200u);
        }
        else if ( (v50 & 2) != 0 && (*(_DWORD *)(a3 + 16) & 0x200) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(a3 + 16), 0xFFFFFDFF);
        }
      }
      v18 = 0LL;
      v68 = 0LL;
      while ( 2 )
      {
        if ( v18 )
          v19 = *((_QWORD *)v18 + 19);
        else
          v19 = *(_QWORD *)(a3 + 64);
        if ( v19 == a3 + 64 )
        {
          v20 = 0LL;
          v68 = 0LL;
        }
        else
        {
          v20 = v19 - 152;
          v68 = (unsigned __int16 *)v20;
        }
        if ( !v20 )
          goto LABEL_90;
        if ( *(_DWORD *)(v20 + 240) == 32 )
        {
          NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(a3, v20, 1);
          v74 = NextChildScb;
          if ( NextChildScb )
          {
            v41 = (_QWORD *)(v20 + 152);
            v42 = *v41;
            v43 = (_QWORD *)v41[1];
            if ( *(_QWORD **)(*v41 + 8LL) != v41
              || (_QWORD *)*v43 != v41
              || (*v43 = v42, *(_QWORD *)(v42 + 8) = v43, v44 = *(_QWORD **)(v39 + 8), *v44 != v39) )
            {
              __fastfail(3u);
            }
            *v41 = v39;
            v41[1] = v44;
            *v44 = v41;
            *(_QWORD *)(v39 + 8) = v41;
            v20 = (__int64)NextChildScb;
            v68 = (unsigned __int16 *)NextChildScb;
            v74 = 0LL;
          }
        }
        v78 = v20;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v83 = KeGetCurrentThread();
          v20 = (__int64)v68;
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_a3fafed67ec33cb92fed8d6f47ecab8f_Traceguids,
            v83,
            v68);
        }
        v76 = (volatile signed __int32 *)(v20 + 196);
        _InterlockedIncrement((volatile signed __int32 *)(v20 + 196));
        *a4 |= 0x80u;
        v21 = *a4 & 0xBF;
        *a4 = v21;
        v22 = v68;
        if ( v68 )
          v23 = *v68;
        else
          v23 = 0;
        v24 = v21;
        if ( v23 == 1797 && *((_DWORD *)v68 + 60) == 128 )
        {
          v24 = v21 | 0x40;
          *a4 = v21 | 0x40;
        }
        if ( (v75 == 0) != ((v24 >> 6) & 1) )
          goto LABEL_61;
        v25 = a4[2];
        if ( (v25 & 0xC) != 0 && ((v25 & 4) == 0 || *((_DWORD *)v22 + 125) != 2) )
          goto LABEL_61;
        LODWORD(v70) = 0;
        *(_DWORD *)(a1 + 16) = 0;
        if ( *((_DWORD *)v22 + 60) == 32
          && ((*a4 & 1) != 0 || (a4[2] & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0) )
        {
          v37 = *(_DWORD *)(a3 + 4);
          if ( (v37 & 0x101) == 0 && ((v37 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
          {
            NtfsUpdateStandardInformation(a1, a3, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        v26 = (volatile signed __int32 *)(v22 + 92);
        if ( (*((_DWORD *)v22 + 46) & 0x200000) != 0 )
          _InterlockedAnd(v26, 0xFFDFFFFF);
        v27 = 0;
        v67 = 0;
        v22 = v68;
        if ( (*a4 & 1) != 0 || (a4[2] & 0x10) != 0 && *((_QWORD *)v68 + 61) )
        {
          v28 = *((_QWORD *)v68 + 64);
          if ( (!v28 || (*(_DWORD *)(v28 + 24) & 6) == 0)
            && (*((_DWORD *)v68 + 124) & 0x1000040) == 0
            && ((*v26 & 8) == 0 || *((_DWORD *)v68 + 60) == 128) )
          {
            v69 = 1;
            v67 = 1;
            LODWORD(v70) = NtfsFlushUserStream(a1, (_DWORD)v68, 0, 0, 0);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v70);
            if ( (*v26 & 0x200) != 0 )
            {
              LOBYTE(v29) = 1;
              NtfsWriteFileSizes(a1, (_DWORD)v68, 0, v29, 1, 1);
            }
            NtfsCheckpointCurrentTransaction(a1);
            v27 = v69;
          }
        }
        v30 = v77[2];
        if ( (*a4 & 2) != 0 || (v30 & 0x10) != 0 && *((_QWORD *)v68 + 61) )
        {
          if ( (v33 = v30 & 0x10, (*a4 & 1) == 0) && !v33 || v27 )
          {
            if ( !(_DWORD)v70 )
            {
              v80 = v68 + 136;
              v34 = *((_QWORD *)v68 + 34);
              v79 = *(_QWORD *)(v34 + 16);
              if ( *(_QWORD *)(v34 + 32) )
                MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v34 + 16), MmFlushForWrite);
              if ( v79 )
              {
                if ( (*a4 & 1) == 0 && ((a4[2] & 0x10) == 0 || !*((_QWORD *)v68 + 61))
                  || (v35 = 4, (*((_DWORD *)v68 + 124) & 0x40) != 0) )
                {
                  v35 = 0;
                }
                if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, v68, 0LL, 0LL, v35) && !*a6 )
                {
                  v51 = *((_QWORD *)v68 + 64);
                  if ( !v51 || (*(_DWORD *)(v51 + 24) & 6) == 0 )
                  {
                    if ( !_InterlockedCompareExchange(a6, -1073741797, 0) && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1116432LL);
                    v22 = v68;
                  }
                }
              }
              v36 = (SECTION_OBJECT_POINTERS *)(*v80 + 16LL);
              if ( v36->DataSectionObject && ((*(_DWORD *)(a3 + 4) & 1) != 0 || (*((_DWORD *)v22 + 124) & 0x40) != 0) )
                MmForceSectionClosed(v36, 1u);
            }
          }
        }
        v31 = *a4;
        if ( (*a4 & 8) != 0 )
        {
          *((_DWORD *)v22 + 124) |= 0x10000u;
          *((_BYTE *)v22 + 5) = 0;
          goto LABEL_60;
        }
        if ( (v31 & 0x10) != 0 )
        {
          *((_DWORD *)v22 + 124) |= 0x4000000u;
          if ( (*(_DWORD *)(*((_QWORD *)v22 + 22) + 4LL) & 0x4000005) == 1
            && *v22 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)v22 + 11) )
          {
            if ( !*((_DWORD *)v22 + 109) )
            {
              v52 = *((_QWORD *)v22 + 69);
              if ( !v52 || !*(_BYTE *)(v52 + 16) )
              {
                v53 = *((_QWORD *)v22 + 22);
                if ( (*(_DWORD *)(v53 + 4) & 0x2000000) == 0
                  && (*((_DWORD *)v22 + 124) & 0x4000000) == 0
                  && !*((_QWORD *)v22 + 64) )
                {
                  v54 = *(_QWORD *)(v53 + 40) == 0LL;
                  goto LABEL_202;
                }
              }
            }
            goto LABEL_204;
          }
        }
        else
        {
          if ( (v31 & 0x20) == 0 )
            goto LABEL_60;
          if ( (*(_DWORD *)(*((_QWORD *)v22 + 22) + 4LL) & 0x4000005) == 1
            && *v22 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)v22 + 11) )
          {
            if ( !*((_DWORD *)v22 + 109) )
            {
              v55 = *((_QWORD *)v22 + 69);
              if ( !v55 || !*(_BYTE *)(v55 + 16) )
              {
                v56 = *((_QWORD *)v22 + 22);
                if ( (*(_DWORD *)(v56 + 4) & 0x2000000) == 0
                  && (*((_DWORD *)v22 + 124) & 0x4000000) == 0
                  && !*((_QWORD *)v22 + 64) )
                {
                  v54 = *(_QWORD *)(v56 + 40) == 0LL;
LABEL_202:
                  if ( v54 )
                  {
                    v57 = 1;
                    goto LABEL_206;
                  }
                }
              }
            }
LABEL_204:
            v57 = 2;
LABEL_206:
            *((_BYTE *)v22 + 5) = v57;
LABEL_60:
            if ( (a4[2] & 4) != 0 && *((_DWORD *)v22 + 125) == 2 )
              ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C0096448)(
                v73,
                v22 + 250,
                v22 + 244);
LABEL_61:
            v32 = a4[2];
            if ( (v32 & 0xC) != 0 && *((_DWORD *)v22 + 125) == 1 )
            {
              ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C0096448)(
                v73,
                v22 + 250,
                v22 + 244);
              v32 = v81[2];
            }
            if ( (v32 & 8) != 0 && *((_DWORD *)v22 + 125) == 3 )
              ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C0096448)(
                v73,
                v22 + 250,
                v22 + 244);
            _InterlockedDecrement(v76);
            *a4 &= ~0x80u;
            v18 = v68;
            continue;
          }
        }
        break;
      }
      v57 = 0;
      goto LABEL_206;
    }
  }
LABEL_90:
  LODWORD(v70) = 0;
  if ( (*a4 & 8) != 0 )
  {
    v45 = *(_QWORD *)(a3 + 288);
    if ( v45 )
    {
      if ( *(_DWORD *)(v45 + 248) && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && (a4[1] & 0x80u) == 0 )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  v76 = (volatile signed __int32 *)(a3 + 28);
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 28));
  a4[1] &= ~4u;
  if ( a5 == 1 )
  {
    v38 = *(_DWORD *)(a3 + 4);
    if ( (v38 & 0x100) == 0 )
    {
      if ( ((*a4 & 1) != 0 || (a4[2] & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0)
        && (v38 & 1) == 0
        && ((v38 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
      {
        NtfsUpdateStandardInformation(a1, a3, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
      NtfsTeardownStructures(a1, a3, (__int64)&v64);
      if ( *(_DWORD *)(a1 + 20) )
        NtfsCheckpointCurrentTransaction(a1);
    }
  }
  if ( (*a4 & 0x80u) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v68 + 49);
    *a4 &= ~0x80u;
  }
  v58 = a4[1];
  if ( (v58 & 4) != 0 )
  {
    _InterlockedDecrement(v76);
    a4[1] &= ~4u;
    v58 = a4[1];
  }
  if ( (v58 & 8) != 0 )
  {
    _InterlockedDecrement(v74 + 49);
    a4[1] &= ~8u;
  }
  if ( !v64 )
  {
    NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, a3);
    if ( v63 )
    {
      if ( *(_DWORD *)(a1 + 20) )
      {
        for ( i = 0; i < 2; ++i )
        {
          v62 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v62 || v62 == a3 )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = a3;
            break;
          }
        }
      }
      else
      {
        v59 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v59 = *(_QWORD *)(a3 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v59 + 112));
        for ( j = 0; j < 2; ++j )
        {
          if ( *(_QWORD *)(a1 + 8LL * j + 40) == a3 )
            *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
        }
      }
    }
    NtfsReleaseFcbEx(a1, a3, 0);
  }
  if ( (*a4 & 4) != 0 )
    NtfsReleaseExclusiveFcbList(a1);
}
