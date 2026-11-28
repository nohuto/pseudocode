/*
 * XREFs of NtfsFlushVolumeFlushSingleFcb @ 0x1C0027DB8
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00464E0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsReleaseExclusiveFcbList @ 0x1C0007CD8 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C694 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0018C8C (NtfsRestoreScbSnapshots.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qq @ 0x1C003FFFC (WPP_SF_qq.c)
 *     WPP_SF_qqqD @ 0x1C0040814 (WPP_SF_qqqD.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C00461F0 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C00596B0 (NtfsPostVcbIsCorrupt.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C0060F58 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C1BE4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x1C00FBEF0 (NtfsFlushUserStream.c)
 *     NtfsAbortTransaction @ 0x1C01192EC (NtfsAbortTransaction.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeCacheSection @ 0x1C0159CA0 (NtfsPurgeCacheSection.c)
 *     NtfsCleanupFailedTransaction @ 0x1C020C8BC (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsFlushVolumeFlushSingleFcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        int a5,
        volatile signed __int32 *a6)
{
  int v8; // r8d
  char *v10; // r13
  char v11; // r15
  unsigned int i; // eax
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // rcx
  unsigned int v16; // ecx
  int v17; // edx
  unsigned __int16 *v18; // rax
  __int64 v19; // r15
  __int64 v20; // r15
  char v21; // cl
  unsigned __int16 *v22; // r15
  int v23; // edx
  unsigned __int8 v24; // al
  char v25; // al
  volatile signed __int32 *v26; // r13
  char v27; // dl
  __int64 v28; // rax
  __int64 v29; // rdx
  int v30; // r9d
  char v31; // al
  char v32; // al
  char v33; // al
  __int64 v34; // rcx
  int v35; // eax
  SECTION_OBJECT_POINTERS *v36; // rcx
  int v37; // eax
  __int64 v38; // rdx
  int v39; // ecx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // r10
  volatile signed __int32 *NextChildScb; // r11
  _QWORD *v44; // r15
  __int64 v45; // r8
  _QWORD *v46; // rdx
  _QWORD *v47; // rax
  __int64 v48; // rax
  unsigned int j; // eax
  __int64 v50; // rdx
  char v51; // al
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rdx
  bool v55; // zf
  __int64 v56; // rax
  __int64 v57; // rcx
  char v58; // al
  __int64 v59; // rdx
  char v60; // al
  __int64 v61; // rcx
  unsigned int n; // eax
  unsigned int m; // eax
  __int64 v64; // rdx
  int v65; // [rsp+20h] [rbp-128h]
  char v66; // [rsp+42h] [rbp-106h]
  char v67; // [rsp+43h] [rbp-105h] BYREF
  char v68; // [rsp+44h] [rbp-104h]
  unsigned __int16 *k; // [rsp+48h] [rbp-100h]
  char v70; // [rsp+50h] [rbp-F8h]
  _QWORD v71[3]; // [rsp+58h] [rbp-F0h] BYREF
  char *v72; // [rsp+70h] [rbp-D8h]
  __int64 v73; // [rsp+78h] [rbp-D0h]
  volatile signed __int32 *v74; // [rsp+80h] [rbp-C8h]
  unsigned int v75; // [rsp+88h] [rbp-C0h]
  unsigned int v76; // [rsp+8Ch] [rbp-BCh]
  int v77; // [rsp+90h] [rbp-B8h]
  volatile signed __int32 *v78; // [rsp+98h] [rbp-B0h]
  __int64 v79; // [rsp+B8h] [rbp-90h]
  __int64 v80; // [rsp+C0h] [rbp-88h]
  _QWORD *v81; // [rsp+C8h] [rbp-80h]
  struct _KTHREAD *CurrentThread; // [rsp+D0h] [rbp-78h]
  struct _KTHREAD *v83; // [rsp+D8h] [rbp-70h]

  v8 = a2;
  v77 = a5;
  v10 = a4;
  v72 = a4;
  k = 0LL;
  v74 = 0LL;
  v71[0] = 0LL;
  v71[1] = 0LL;
  v67 = 0;
  v73 = 0LL;
  v11 = 0;
  v66 = 0;
  if ( *(_QWORD *)(a3 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
    for ( i = 0; ; ++i )
    {
      v75 = i;
      if ( i >= 2 )
        break;
      v13 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v13 || v13 == a3 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = a3;
        break;
      }
    }
    v11 = 1;
    v66 = 1;
    v8 = a2;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    CurrentThread = KeGetCurrentThread();
    v65 = v8;
    WPP_SF_qqqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &Context.EnableKeyWords);
    v11 = v66;
  }
  NtfsAcquireExclusiveFcb(a1, a3, 0LL, 1);
  if ( !v11 && *(_QWORD *)(a3 + 112) )
  {
    NtfsReleaseFcbEx(a1, a3, 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
    for ( j = 0; ; ++j )
    {
      v76 = j;
      if ( j >= 2 )
        break;
      v50 = *(_QWORD *)(a1 + 8LL * j + 40);
      if ( !v50 || v50 == a3 )
      {
        *(_QWORD *)(a1 + 8LL * j + 40) = a3;
        break;
      }
    }
    v66 = 1;
    NtfsAcquireExclusiveFcb(a1, a3, 0LL, 1);
  }
  v14 = *a4;
  if ( (*a4 & 8) != 0 )
  {
    *(_DWORD *)(a3 + 4) |= 0x80u;
    v14 = *a4;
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
        v51 = a4[2];
        if ( (v51 & 1) != 0 )
        {
          if ( (*(_DWORD *)(a3 + 16) & 0x200) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a3 + 16), 0x200u);
        }
        else if ( (v51 & 2) != 0 && (*(_DWORD *)(a3 + 16) & 0x200) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(a3 + 16), 0xFFFFFDFF);
        }
      }
      v18 = 0LL;
      for ( k = 0LL; ; v18 = k )
      {
        if ( v18 )
          v19 = *((_QWORD *)v18 + 19);
        else
          v19 = *(_QWORD *)(a3 + 64);
        if ( v19 == a3 + 64 )
        {
          v20 = 0LL;
          k = 0LL;
        }
        else
        {
          v20 = v19 - 152;
          k = (unsigned __int16 *)v20;
        }
        if ( !v20 )
          goto LABEL_86;
        if ( *(_DWORD *)(v20 + 240) == 32 )
        {
          NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(a3, v20, 1);
          v74 = NextChildScb;
          if ( NextChildScb )
          {
            v44 = (_QWORD *)(v20 + 152);
            v45 = *v44;
            v46 = (_QWORD *)v44[1];
            if ( *(_QWORD **)(*v44 + 8LL) != v44 || (_QWORD *)*v46 != v44 )
              __fastfail(3u);
            *v46 = v45;
            *(_QWORD *)(v45 + 8) = v46;
            v47 = *(_QWORD **)(v42 + 8);
            if ( *v47 != v42 )
              __fastfail(3u);
            *v44 = v42;
            v44[1] = v47;
            *v47 = v44;
            *(_QWORD *)(v42 + 8) = v44;
            v20 = (__int64)NextChildScb;
            k = (unsigned __int16 *)NextChildScb;
            v74 = 0LL;
          }
        }
        v79 = v20;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          v83 = KeGetCurrentThread();
          v20 = (__int64)k;
          WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &Context.EnableKeyWords, v83, k);
        }
        v78 = (volatile signed __int32 *)(v20 + 196);
        _InterlockedIncrement((volatile signed __int32 *)(v20 + 196));
        *a4 |= 0x80u;
        v21 = *a4 & 0xBF;
        *a4 = v21;
        v22 = k;
        if ( k )
          v23 = *k;
        else
          v23 = 0;
        v24 = v21;
        if ( v23 == 1797 && *((_DWORD *)k + 60) == 128 )
        {
          v24 = v21 | 0x40;
          *a4 = v21 | 0x40;
        }
        if ( (v77 == 0) == ((v24 >> 6) & 1) )
        {
          v25 = a4[2];
          if ( (v25 & 0xC) == 0 || (v25 & 4) != 0 && *((_DWORD *)v22 + 125) == 2 )
            break;
        }
LABEL_56:
        v33 = a4[2];
        if ( (v33 & 0xC) != 0 && *((_DWORD *)v22 + 125) == 1 )
        {
          ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C008F348)(
            v73,
            v22 + 250,
            v22 + 244);
          v33 = v10[2];
        }
        if ( (v33 & 8) != 0 && *((_DWORD *)v22 + 125) == 3 )
          ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C008F348)(
            v73,
            v22 + 250,
            v22 + 244);
        _InterlockedDecrement(v78);
        *a4 &= ~0x80u;
      }
      LODWORD(v71[0]) = 0;
      *(_DWORD *)(a1 + 20) = 0;
      if ( *((_DWORD *)v22 + 60) == 32
        && ((*a4 & 1) != 0 || (a4[2] & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0) )
      {
        v37 = *(_DWORD *)(a3 + 4);
        if ( (v37 & 0x101) == 0 && ((v37 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
        {
          NtfsUpdateStandardInformation(a1, a3, 0LL);
          NtfsCheckpointCurrentTransaction(a1, v38);
        }
      }
      v26 = (volatile signed __int32 *)(v22 + 92);
      if ( (*((_DWORD *)v22 + 46) & 0x200000) != 0 )
        _InterlockedAnd(v26, 0xFFDFFFFF);
      v27 = 0;
      v68 = 0;
      v22 = k;
      if ( (*a4 & 1) != 0 || (a4[2] & 0x10) != 0 && *((_QWORD *)k + 61) )
      {
        v28 = *((_QWORD *)k + 64);
        if ( (!v28 || (*(_DWORD *)(v28 + 24) & 6) == 0)
          && (*((_DWORD *)k + 124) & 0x1000040) == 0
          && ((*v26 & 8) == 0 || *((_DWORD *)k + 60) == 128) )
        {
          v70 = 1;
          v68 = 1;
          LOBYTE(v65) = 0;
          LODWORD(v71[0]) = NtfsFlushUserStream(a1, k, 0LL, 0LL, v65);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)v71);
          if ( (*v26 & 0x200) != 0 )
          {
            LOBYTE(v30) = 1;
            NtfsWriteFileSizes(a1, (_DWORD)k, 0, v30, 1, 1);
          }
          NtfsCheckpointCurrentTransaction(a1, v29);
          v27 = v70;
        }
      }
      if ( (*a4 & 2) != 0 )
      {
        v31 = v72[2];
      }
      else
      {
        v31 = a4[2];
        if ( (v31 & 0x10) == 0 || !*((_QWORD *)k + 61) )
          goto LABEL_51;
      }
      if ( ((*a4 & 1) == 0 && (v31 & 0x10) == 0 || v27) && !LODWORD(v71[0]) )
      {
        v81 = k + 136;
        v34 = *((_QWORD *)k + 34);
        v80 = *(_QWORD *)(v34 + 16);
        if ( *(_QWORD *)(v34 + 32) )
          MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v34 + 16), MmFlushForWrite);
        if ( v80 )
        {
          if ( (*a4 & 1) == 0 && ((a4[2] & 0x10) == 0 || !*((_QWORD *)k + 61))
            || (v35 = 4, (*((_DWORD *)k + 124) & 0x40) != 0) )
          {
            v35 = 0;
          }
          if ( !(unsigned __int8)NtfsPurgeCacheSection(v34, k, 0LL, 0LL, v35) && !*a6 )
          {
            v52 = *((_QWORD *)k + 64);
            if ( !v52 || (*(_DWORD *)(v52 + 24) & 6) == 0 )
            {
              if ( !_InterlockedCompareExchange(a6, -1073741797, 0) && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1116426LL);
              v22 = k;
            }
          }
        }
        v36 = (SECTION_OBJECT_POINTERS *)(*v81 + 16LL);
        if ( v36->DataSectionObject && ((*(_DWORD *)(a3 + 4) & 1) != 0 || (*((_DWORD *)v22 + 124) & 0x40) != 0) )
          MmForceSectionClosed(v36, 1u);
      }
LABEL_51:
      v32 = *a4;
      if ( (*a4 & 8) != 0 )
      {
        *((_DWORD *)v22 + 124) |= 0x10000u;
        *((_BYTE *)v22 + 5) = 0;
        goto LABEL_54;
      }
      if ( (v32 & 0x10) != 0 )
      {
        *((_DWORD *)v22 + 124) |= 0x4000000u;
        if ( (*(_DWORD *)(*((_QWORD *)v22 + 22) + 4LL) & 0x4000005) == 1
          && *v22 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v22 + 11) )
        {
          if ( *((_DWORD *)v22 + 109) )
            goto LABEL_176;
          v53 = *((_QWORD *)v22 + 69);
          if ( v53 )
          {
            if ( *(_BYTE *)(v53 + 16) )
              goto LABEL_176;
          }
          v54 = *((_QWORD *)v22 + 22);
          if ( (*(_DWORD *)(v54 + 4) & 0x2000000) != 0
            || (*((_DWORD *)v22 + 124) & 0x4000000) != 0
            || *((_QWORD *)v22 + 64) )
          {
            goto LABEL_176;
          }
          v55 = *(_QWORD *)(v54 + 40) == 0LL;
          goto LABEL_174;
        }
      }
      else
      {
        if ( (v32 & 0x20) == 0 )
          goto LABEL_54;
        if ( (*(_DWORD *)(*((_QWORD *)v22 + 22) + 4LL) & 0x4000005) == 1
          && *v22 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v22 + 11) )
        {
          if ( *((_DWORD *)v22 + 109) )
            goto LABEL_176;
          v56 = *((_QWORD *)v22 + 69);
          if ( v56 )
          {
            if ( *(_BYTE *)(v56 + 16) )
              goto LABEL_176;
          }
          v57 = *((_QWORD *)v22 + 22);
          if ( (*(_DWORD *)(v57 + 4) & 0x2000000) != 0
            || (*((_DWORD *)v22 + 124) & 0x4000000) != 0
            || *((_QWORD *)v22 + 64) )
          {
            goto LABEL_176;
          }
          v55 = *(_QWORD *)(v57 + 40) == 0LL;
LABEL_174:
          if ( v55 )
          {
            v58 = 1;
LABEL_178:
            *((_BYTE *)v22 + 5) = v58;
LABEL_54:
            if ( (a4[2] & 4) != 0 && *((_DWORD *)v22 + 125) == 2 )
              ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C008F348)(
                v73,
                v22 + 250,
                v22 + 244);
            v10 = v72;
            goto LABEL_56;
          }
LABEL_176:
          v58 = 2;
          goto LABEL_178;
        }
      }
      v58 = 0;
      goto LABEL_178;
    }
  }
LABEL_86:
  LODWORD(v71[0]) = 0;
  if ( (*a4 & 8) != 0 )
  {
    v48 = *(_QWORD *)(a3 + 288);
    if ( v48 )
    {
      if ( *(_DWORD *)(v48 + 248) && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && a4[1] >= 0 )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1, v59);
      }
    }
  }
  v78 = (volatile signed __int32 *)(a3 + 28);
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 28));
  a4[1] &= ~4u;
  if ( a5 == 1 )
  {
    v39 = *(_DWORD *)(a3 + 4);
    if ( (v39 & 0x100) == 0 )
    {
      if ( ((*a4 & 1) != 0 || (a4[2] & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0)
        && (v39 & 1) == 0
        && ((v39 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
      {
        NtfsUpdateStandardInformation(a1, a3, 0LL);
        NtfsCheckpointCurrentTransaction(a1, v40);
      }
      NtfsTeardownStructures(a1, a3, (__int64)&v67);
      if ( *(_DWORD *)(a1 + 24) )
        NtfsCheckpointCurrentTransaction(a1, v41);
    }
  }
  if ( *a4 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)k + 49);
    *a4 &= ~0x80u;
  }
  v60 = a4[1];
  if ( (v60 & 4) != 0 )
  {
    _InterlockedDecrement(v78);
    a4[1] &= ~4u;
    v60 = a4[1];
  }
  if ( (v60 & 8) != 0 )
  {
    _InterlockedDecrement(v74 + 49);
    a4[1] &= ~8u;
  }
  if ( !v67 )
  {
    NtfsFreeSnapshotsForFcb(a1, a3);
    if ( v66 )
    {
      if ( *(_DWORD *)(a1 + 24) )
      {
        for ( m = 0; m < 2; ++m )
        {
          v64 = *(_QWORD *)(a1 + 8LL * m + 40);
          if ( !v64 || v64 == a3 )
          {
            *(_QWORD *)(a1 + 8LL * m + 40) = a3;
            break;
          }
        }
      }
      else
      {
        v61 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v61 = *(_QWORD *)(a3 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v61 + 112));
        for ( n = 0; n < 2; ++n )
        {
          if ( *(_QWORD *)(a1 + 8LL * n + 40) == a3 )
            *(_QWORD *)(a1 + 8LL * n + 40) = 0LL;
        }
      }
    }
    NtfsReleaseFcbEx(a1, a3, 0);
  }
  if ( (*a4 & 4) != 0 )
    NtfsReleaseExclusiveFcbList(a1);
}
