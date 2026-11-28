/*
 * XREFs of NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0046AA0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushVolume @ 0x1C014DF40 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0009978 (NtfsRestoreScbSnapshots.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C000FE68 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014824 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00204F8 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qq @ 0x1C00405C0 (WPP_SF_qq.c)
 *     WPP_SF_qqqD @ 0x1C0040DD8 (WPP_SF_qqqD.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C00467B0 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0059C70 (NtfsPostVcbIsCorrupt.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x1C0061518 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C3F38 (NtfsWriteUsnJournalChanges.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x1C0122BCC (NtfsAbortTransaction.c)
 *     NtfsFlushUserStream @ 0x1C012B9D0 (NtfsFlushUserStream.c)
 *     NtfsPurgeCacheSection @ 0x1C01587F0 (NtfsPurgeCacheSection.c)
 *     NtfsCleanupFailedTransaction @ 0x1C020D02C (NtfsCleanupFailedTransaction.c)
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
  int v29; // r9d
  char v30; // al
  char v31; // al
  char v32; // al
  __int64 v33; // rcx
  int v34; // eax
  SECTION_OBJECT_POINTERS *v35; // rcx
  int v36; // eax
  int v37; // ecx
  __int64 v38; // r10
  volatile signed __int32 *NextChildScb; // r11
  _QWORD *v40; // r15
  __int64 v41; // r8
  _QWORD *v42; // rdx
  _QWORD *v43; // rax
  __int64 v44; // rax
  unsigned int j; // eax
  __int64 v46; // rdx
  char v47; // al
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rdx
  bool v51; // zf
  __int64 v52; // rax
  __int64 v53; // rcx
  char v54; // al
  char v55; // al
  __int64 v56; // rcx
  unsigned int n; // eax
  unsigned int m; // eax
  __int64 v59; // rdx
  int v60; // [rsp+20h] [rbp-128h]
  char v61; // [rsp+42h] [rbp-106h]
  char v62; // [rsp+43h] [rbp-105h] BYREF
  char v63; // [rsp+44h] [rbp-104h]
  unsigned __int16 *k; // [rsp+48h] [rbp-100h]
  char v65; // [rsp+50h] [rbp-F8h]
  _QWORD v66[3]; // [rsp+58h] [rbp-F0h] BYREF
  char *v67; // [rsp+70h] [rbp-D8h]
  __int64 v68; // [rsp+78h] [rbp-D0h]
  volatile signed __int32 *v69; // [rsp+80h] [rbp-C8h]
  unsigned int v70; // [rsp+88h] [rbp-C0h]
  unsigned int v71; // [rsp+8Ch] [rbp-BCh]
  int v72; // [rsp+90h] [rbp-B8h]
  volatile signed __int32 *v73; // [rsp+98h] [rbp-B0h]
  __int64 v74; // [rsp+B8h] [rbp-90h]
  __int64 v75; // [rsp+C0h] [rbp-88h]
  _QWORD *v76; // [rsp+C8h] [rbp-80h]
  struct _KTHREAD *CurrentThread; // [rsp+D0h] [rbp-78h]
  struct _KTHREAD *v78; // [rsp+D8h] [rbp-70h]

  v8 = a2;
  v72 = a5;
  v10 = a4;
  v67 = a4;
  k = 0LL;
  v69 = 0LL;
  v66[0] = 0LL;
  v66[1] = 0LL;
  v62 = 0;
  v68 = 0LL;
  v11 = 0;
  v61 = 0;
  if ( *(_QWORD *)(a3 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
    for ( i = 0; ; ++i )
    {
      v70 = i;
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
    v61 = 1;
    v8 = a2;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    CurrentThread = KeGetCurrentThread();
    v60 = v8;
    WPP_SF_qqqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_bd69315e6f1d336e3902cc32063246de_Traceguids);
    v11 = v61;
  }
  NtfsAcquireExclusiveFcb(a1, a3, 0LL, 1);
  if ( !v11 && *(_QWORD *)(a3 + 112) )
  {
    NtfsReleaseFcbEx(a1, a3, 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
    for ( j = 0; ; ++j )
    {
      v71 = j;
      if ( j >= 2 )
        break;
      v46 = *(_QWORD *)(a1 + 8LL * j + 40);
      if ( !v46 || v46 == a3 )
      {
        *(_QWORD *)(a1 + 8LL * j + 40) = a3;
        break;
      }
    }
    v61 = 1;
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
    v68 = *(_QWORD *)(v15 + 24);
  v16 = *(_DWORD *)(a3 + 8);
  if ( v16 - 4 <= 1 || v16 >= 9 )
  {
    v17 = *(_DWORD *)(a3 + 4);
    if ( (v17 & 0x8000) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 24LL) & 0x40000) != 0 && (v17 & 0x100) == 0 )
      {
        v47 = a4[2];
        if ( (v47 & 1) != 0 )
        {
          if ( (*(_DWORD *)(a3 + 16) & 0x200) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a3 + 16), 0x200u);
        }
        else if ( (v47 & 2) != 0 && (*(_DWORD *)(a3 + 16) & 0x200) != 0 )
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
          v69 = NextChildScb;
          if ( NextChildScb )
          {
            v40 = (_QWORD *)(v20 + 152);
            v41 = *v40;
            v42 = (_QWORD *)v40[1];
            if ( *(_QWORD **)(*v40 + 8LL) != v40 || (_QWORD *)*v42 != v40 )
              __fastfail(3u);
            *v42 = v41;
            *(_QWORD *)(v41 + 8) = v42;
            v43 = *(_QWORD **)(v38 + 8);
            if ( *v43 != v38 )
              __fastfail(3u);
            *v40 = v38;
            v40[1] = v43;
            *v43 = v40;
            *(_QWORD *)(v38 + 8) = v40;
            v20 = (__int64)NextChildScb;
            k = (unsigned __int16 *)NextChildScb;
            v69 = 0LL;
          }
        }
        v74 = v20;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v78 = KeGetCurrentThread();
          v20 = (__int64)k;
          WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_bd69315e6f1d336e3902cc32063246de_Traceguids, v78, k);
        }
        v73 = (volatile signed __int32 *)(v20 + 196);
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
        if ( (v72 == 0) == ((v24 >> 6) & 1) )
        {
          v25 = a4[2];
          if ( (v25 & 0xC) == 0 || (v25 & 4) != 0 && *((_DWORD *)v22 + 125) == 2 )
            break;
        }
LABEL_56:
        v32 = a4[2];
        if ( (v32 & 0xC) != 0 && *((_DWORD *)v22 + 125) == 1 )
        {
          ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C008F348)(
            v68,
            v22 + 250,
            v22 + 244);
          v32 = v10[2];
        }
        if ( (v32 & 8) != 0 && *((_DWORD *)v22 + 125) == 3 )
          ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C008F348)(
            v68,
            v22 + 250,
            v22 + 244);
        _InterlockedDecrement(v73);
        *a4 &= ~0x80u;
      }
      LODWORD(v66[0]) = 0;
      *(_DWORD *)(a1 + 16) = 0;
      if ( *((_DWORD *)v22 + 60) == 32
        && ((*a4 & 1) != 0 || (a4[2] & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0) )
      {
        v36 = *(_DWORD *)(a3 + 4);
        if ( (v36 & 0x101) == 0 && ((v36 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
        {
          NtfsUpdateStandardInformation(a1, a3, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
      }
      v26 = (volatile signed __int32 *)(v22 + 92);
      if ( (*((_DWORD *)v22 + 46) & 0x200000) != 0 )
        _InterlockedAnd(v26, 0xFFDFFFFF);
      v27 = 0;
      v63 = 0;
      v22 = k;
      if ( (*a4 & 1) != 0 || (a4[2] & 0x10) != 0 && *((_QWORD *)k + 61) )
      {
        v28 = *((_QWORD *)k + 64);
        if ( (!v28 || (*(_DWORD *)(v28 + 24) & 6) == 0)
          && (*((_DWORD *)k + 124) & 0x1000040) == 0
          && ((*v26 & 8) == 0 || *((_DWORD *)k + 60) == 128) )
        {
          v65 = 1;
          v63 = 1;
          LOBYTE(v60) = 0;
          LODWORD(v66[0]) = NtfsFlushUserStream(a1, k, 0LL, 0LL, v60);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)v66);
          if ( (*v26 & 0x200) != 0 )
          {
            LOBYTE(v29) = 1;
            NtfsWriteFileSizes(a1, (_DWORD)k, 0, v29, 1, 1);
          }
          NtfsCheckpointCurrentTransaction(a1);
          v27 = v65;
        }
      }
      if ( (*a4 & 2) != 0 )
      {
        v30 = v67[2];
      }
      else
      {
        v30 = a4[2];
        if ( (v30 & 0x10) == 0 || !*((_QWORD *)k + 61) )
          goto LABEL_51;
      }
      if ( ((*a4 & 1) == 0 && (v30 & 0x10) == 0 || v27) && !LODWORD(v66[0]) )
      {
        v76 = k + 136;
        v33 = *((_QWORD *)k + 34);
        v75 = *(_QWORD *)(v33 + 16);
        if ( *(_QWORD *)(v33 + 32) )
          MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v33 + 16), MmFlushForWrite);
        if ( v75 )
        {
          if ( (*a4 & 1) == 0 && ((a4[2] & 0x10) == 0 || !*((_QWORD *)k + 61))
            || (v34 = 4, (*((_DWORD *)k + 124) & 0x40) != 0) )
          {
            v34 = 0;
          }
          if ( !(unsigned __int8)NtfsPurgeCacheSection(v33, k, 0LL, 0LL, v34) && !*a6 )
          {
            v48 = *((_QWORD *)k + 64);
            if ( !v48 || (*(_DWORD *)(v48 + 24) & 6) == 0 )
            {
              if ( !_InterlockedCompareExchange(a6, -1073741797, 0) && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1116426LL);
              v22 = k;
            }
          }
        }
        v35 = (SECTION_OBJECT_POINTERS *)(*v76 + 16LL);
        if ( v35->DataSectionObject && ((*(_DWORD *)(a3 + 4) & 1) != 0 || (*((_DWORD *)v22 + 124) & 0x40) != 0) )
          MmForceSectionClosed(v35, 1u);
      }
LABEL_51:
      v31 = *a4;
      if ( (*a4 & 8) != 0 )
      {
        *((_DWORD *)v22 + 124) |= 0x10000u;
        *((_BYTE *)v22 + 5) = 0;
        goto LABEL_54;
      }
      if ( (v31 & 0x10) != 0 )
      {
        *((_DWORD *)v22 + 124) |= 0x4000000u;
        if ( (*(_DWORD *)(*((_QWORD *)v22 + 22) + 4LL) & 0x4000005) == 1
          && *v22 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v22 + 11) )
        {
          if ( *((_DWORD *)v22 + 109) )
            goto LABEL_176;
          v49 = *((_QWORD *)v22 + 69);
          if ( v49 )
          {
            if ( *(_BYTE *)(v49 + 16) )
              goto LABEL_176;
          }
          v50 = *((_QWORD *)v22 + 22);
          if ( (*(_DWORD *)(v50 + 4) & 0x2000000) != 0
            || (*((_DWORD *)v22 + 124) & 0x4000000) != 0
            || *((_QWORD *)v22 + 64) )
          {
            goto LABEL_176;
          }
          v51 = *(_QWORD *)(v50 + 40) == 0LL;
          goto LABEL_174;
        }
      }
      else
      {
        if ( (v31 & 0x20) == 0 )
          goto LABEL_54;
        if ( (*(_DWORD *)(*((_QWORD *)v22 + 22) + 4LL) & 0x4000005) == 1
          && *v22 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v22 + 11) )
        {
          if ( *((_DWORD *)v22 + 109) )
            goto LABEL_176;
          v52 = *((_QWORD *)v22 + 69);
          if ( v52 )
          {
            if ( *(_BYTE *)(v52 + 16) )
              goto LABEL_176;
          }
          v53 = *((_QWORD *)v22 + 22);
          if ( (*(_DWORD *)(v53 + 4) & 0x2000000) != 0
            || (*((_DWORD *)v22 + 124) & 0x4000000) != 0
            || *((_QWORD *)v22 + 64) )
          {
            goto LABEL_176;
          }
          v51 = *(_QWORD *)(v53 + 40) == 0LL;
LABEL_174:
          if ( v51 )
          {
            v54 = 1;
LABEL_178:
            *((_BYTE *)v22 + 5) = v54;
LABEL_54:
            if ( (a4[2] & 4) != 0 && *((_DWORD *)v22 + 125) == 2 )
              ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C008F348)(
                v68,
                v22 + 250,
                v22 + 244);
            v10 = v67;
            goto LABEL_56;
          }
LABEL_176:
          v54 = 2;
          goto LABEL_178;
        }
      }
      v54 = 0;
      goto LABEL_178;
    }
  }
LABEL_86:
  LODWORD(v66[0]) = 0;
  if ( (*a4 & 8) != 0 )
  {
    v44 = *(_QWORD *)(a3 + 288);
    if ( v44 )
    {
      if ( *(_DWORD *)(v44 + 248) && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && a4[1] >= 0 )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  v73 = (volatile signed __int32 *)(a3 + 28);
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 28));
  a4[1] &= ~4u;
  if ( a5 == 1 )
  {
    v37 = *(_DWORD *)(a3 + 4);
    if ( (v37 & 0x100) == 0 )
    {
      if ( ((*a4 & 1) != 0 || (a4[2] & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0)
        && (v37 & 1) == 0
        && ((v37 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
      {
        NtfsUpdateStandardInformation(a1, a3, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
      NtfsTeardownStructures(a1, a3, (__int64)&v62);
      if ( *(_DWORD *)(a1 + 20) )
        NtfsCheckpointCurrentTransaction(a1);
    }
  }
  if ( *a4 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)k + 49);
    *a4 &= ~0x80u;
  }
  v55 = a4[1];
  if ( (v55 & 4) != 0 )
  {
    _InterlockedDecrement(v73);
    a4[1] &= ~4u;
    v55 = a4[1];
  }
  if ( (v55 & 8) != 0 )
  {
    _InterlockedDecrement(v69 + 49);
    a4[1] &= ~8u;
  }
  if ( !v62 )
  {
    NtfsFreeSnapshotsForFcb(a1, a3);
    if ( v61 )
    {
      if ( *(_DWORD *)(a1 + 20) )
      {
        for ( m = 0; m < 2; ++m )
        {
          v59 = *(_QWORD *)(a1 + 8LL * m + 40);
          if ( !v59 || v59 == a3 )
          {
            *(_QWORD *)(a1 + 8LL * m + 40) = a3;
            break;
          }
        }
      }
      else
      {
        v56 = a3;
        if ( *(_WORD *)a3 != 1794 )
          v56 = *(_QWORD *)(a3 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v56 + 112));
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
