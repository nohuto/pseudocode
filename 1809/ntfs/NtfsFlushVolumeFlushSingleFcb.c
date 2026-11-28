/*
 * XREFs of NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0044AF0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0007314 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014D50 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001A424 (NtfsRestoreScbSnapshots.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001D278 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qq @ 0x1C003E548 (WPP_SF_qq.c)
 *     WPP_SF_qqqD @ 0x1C003EFB0 (WPP_SF_qqqD.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C0044830 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0059ACC (NtfsPostVcbIsCorrupt.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsFlushUserStream @ 0x1C00E438C (NtfsFlushUserStream.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeCacheSection @ 0x1C014A9E0 (NtfsPurgeCacheSection.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01FA434 (NtfsCleanupFailedTransaction.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 */

void __fastcall NtfsFlushVolumeFlushSingleFcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4,
        int a5,
        volatile signed __int32 *a6)
{
  int v8; // r8d
  unsigned __int8 *v10; // r12
  char v11; // r14
  unsigned int v12; // eax
  __int64 v13; // r13
  __int64 v14; // rdx
  unsigned int i; // eax
  __int64 v16; // rdx
  char v17; // al
  __int64 v18; // rcx
  unsigned int v19; // ecx
  int v20; // edx
  unsigned __int8 v21; // al
  unsigned __int16 *v22; // r14
  __int64 v23; // r14
  __int64 v24; // r14
  __int64 v25; // r10
  _QWORD *NextChildScb; // r11
  _QWORD *v27; // r14
  __int64 v28; // r8
  _QWORD *v29; // rdx
  _QWORD *v30; // rax
  unsigned __int8 v31; // cl
  int v32; // edx
  unsigned __int8 v33; // al
  __int64 v34; // rcx
  unsigned __int8 v35; // al
  int v36; // eax
  volatile signed __int32 *v37; // r12
  char v38; // r13
  __int64 v39; // rax
  int v40; // r9d
  unsigned __int8 v41; // r9
  char v42; // dl
  __int64 v43; // rax
  __int64 v44; // r12
  int v45; // eax
  __int64 v46; // rax
  SECTION_OBJECT_POINTERS *v47; // rcx
  unsigned __int8 v48; // al
  __int64 v49; // rax
  __int64 v50; // rcx
  char v51; // al
  unsigned __int8 v52; // al
  __int64 v53; // rax
  int v54; // ecx
  unsigned __int8 v55; // al
  __int64 v56; // rcx
  __int64 v57; // rax
  _QWORD *v58; // rcx
  _QWORD *v59; // rax
  int v60; // [rsp+20h] [rbp-108h]
  char v61; // [rsp+42h] [rbp-E6h]
  char v62; // [rsp+43h] [rbp-E5h] BYREF
  char v63; // [rsp+44h] [rbp-E4h]
  unsigned __int16 *v64; // [rsp+48h] [rbp-E0h]
  NTSTATUS v65[6]; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int8 *v66; // [rsp+68h] [rbp-C0h]
  __int64 v67; // [rsp+70h] [rbp-B8h]
  _QWORD *v68; // [rsp+78h] [rbp-B0h]
  unsigned int v69; // [rsp+80h] [rbp-A8h]
  unsigned int v70; // [rsp+84h] [rbp-A4h]
  int v71; // [rsp+88h] [rbp-A0h]
  volatile signed __int32 *v72; // [rsp+90h] [rbp-98h]
  char *v73; // [rsp+98h] [rbp-90h]
  struct _KTHREAD *CurrentThread; // [rsp+B8h] [rbp-70h]
  struct _KTHREAD *v75; // [rsp+C0h] [rbp-68h]

  v8 = a2;
  v71 = a5;
  v10 = a4;
  v66 = a4;
  v73 = (char *)a4;
  v64 = 0LL;
  v68 = 0LL;
  v62 = 0;
  v67 = 0LL;
  v11 = 0;
  v61 = 0;
  if ( *(_QWORD *)(a3 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
    v12 = 0;
    v13 = 2LL;
    while ( 1 )
    {
      v69 = v12;
      if ( v12 >= 2 )
        break;
      v14 = *(_QWORD *)(a1 + 8LL * v12 + 40);
      if ( !v14 || v14 == a3 )
      {
        *(_QWORD *)(a1 + 8LL * v12 + 40) = a3;
        break;
      }
      ++v12;
    }
    v11 = 1;
    v61 = 1;
    v8 = a2;
  }
  else
  {
    v13 = 2LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    CurrentThread = KeGetCurrentThread();
    v60 = v8;
    WPP_SF_qqqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_e0b91fc533ea33123bf20f5e8a004632_Traceguids);
    v11 = v61;
  }
  NtfsAcquireExclusiveFcb(a1, a3, 0LL, 1);
  if ( !v11 && *(_QWORD *)(a3 + 112) )
  {
    NtfsReleaseFcbEx(a1, a3, 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
    for ( i = 0; ; ++i )
    {
      v70 = i;
      if ( i >= 2 )
        break;
      v16 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v16 || v16 == a3 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = a3;
        break;
      }
    }
    v61 = 1;
    NtfsAcquireExclusiveFcb(a1, a3, 0LL, 1);
  }
  v17 = *a4;
  if ( (*a4 & 8) != 0 )
  {
    *(_DWORD *)(a3 + 4) |= 0x80u;
    v17 = *v73;
  }
  if ( (v17 & 0x10) != 0 )
    *(_DWORD *)(a3 + 4) |= 0x8000000u;
  v18 = *(_QWORD *)(a1 + 72);
  if ( v18 && (a4[2] & 0xC) != 0 )
    v67 = *(_QWORD *)(v18 + 24);
  v19 = *(_DWORD *)(a3 + 8);
  if ( v19 - 4 <= 1 || v19 >= 9 )
  {
    v20 = *(_DWORD *)(a3 + 4);
    if ( (v20 & 0x8000) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 24LL) & 0x40000) != 0 && (v20 & 0x100) == 0 )
      {
        v21 = a4[2];
        if ( (v21 & 1) != 0 )
        {
          if ( (*(_DWORD *)(a3 + 16) & 0x200) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a3 + 16), 0x200u);
        }
        else if ( (v21 & 2) != 0 && (*(_DWORD *)(a3 + 16) & 0x200) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(a3 + 16), 0xFFFFFDFF);
        }
      }
      v22 = 0LL;
      v64 = 0LL;
      while ( 1 )
      {
        if ( v22 )
          v23 = *((_QWORD *)v22 + 19);
        else
          v23 = *(_QWORD *)(a3 + 64);
        if ( v23 == a3 + 64 )
        {
          v24 = 0LL;
          v64 = 0LL;
        }
        else
        {
          v24 = v23 - 152;
          v64 = (unsigned __int16 *)v24;
        }
        if ( !v24 )
          goto LABEL_155;
        if ( *(_DWORD *)(v24 + 240) == 32 )
        {
          NextChildScb = NtfsGetNextChildScb(a3, v24, 1);
          v68 = NextChildScb;
          if ( NextChildScb )
          {
            v27 = (_QWORD *)(v24 + 152);
            v28 = *v27;
            v29 = (_QWORD *)v27[1];
            if ( *(_QWORD **)(*v27 + 8LL) != v27 || (_QWORD *)*v29 != v27 )
              __fastfail(3u);
            *v29 = v28;
            *(_QWORD *)(v28 + 8) = v29;
            v30 = *(_QWORD **)(v25 + 8);
            if ( *v30 != v25 )
              __fastfail(3u);
            *v27 = v25;
            v27[1] = v30;
            *v30 = v27;
            *(_QWORD *)(v25 + 8) = v27;
            v24 = (__int64)NextChildScb;
            v64 = (unsigned __int16 *)NextChildScb;
            v68 = 0LL;
          }
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v75 = KeGetCurrentThread();
          v24 = (__int64)v64;
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_e0b91fc533ea33123bf20f5e8a004632_Traceguids,
            v75,
            v64);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v24 + 196));
        *a4 |= 0x80u;
        v31 = *a4 & 0xBF;
        *a4 = v31;
        v22 = v64;
        if ( v64 )
          v32 = *v64;
        else
          v32 = 0;
        v33 = v31;
        if ( v32 == 1797 && *((_DWORD *)v64 + 60) == 128 )
        {
          v33 = v31 | 0x40;
          *a4 = v31 | 0x40;
        }
        v34 = (v33 >> 6) & 1;
        if ( (v71 == 0) == (_DWORD)v34 )
        {
          v35 = a4[2];
          if ( (v35 & 0xC) == 0 || (v35 & 4) != 0 && *((_DWORD *)v22 + 125) == 2 )
            break;
        }
LABEL_148:
        v52 = a4[2];
        if ( (v52 & 0xC) != 0 && *((_DWORD *)v22 + 125) == 1 )
        {
          ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C0090450)(
            v67,
            v22 + 250,
            v22 + 244);
          v52 = v10[2];
        }
        if ( (v52 & 8) != 0 && *((_DWORD *)v22 + 125) == 3 )
          ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C0090450)(
            v67,
            v22 + 250,
            v22 + 244);
        NtfsDecrementScbCloseCount(v22);
        *a4 &= ~0x80u;
      }
      v65[0] = 0;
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
      v37 = (volatile signed __int32 *)(v22 + 92);
      if ( (*((_DWORD *)v22 + 46) & 0x200000) != 0 )
        _InterlockedAnd(v37, 0xFFDFFFFF);
      v38 = 0;
      v63 = 0;
      v22 = v64;
      if ( (*a4 & 1) != 0 || (a4[2] & 0x10) != 0 && *((_QWORD *)v64 + 61) )
      {
        v39 = *((_QWORD *)v64 + 64);
        if ( (!v39 || (*(_DWORD *)(v39 + 24) & 6) == 0)
          && (*((_DWORD *)v64 + 124) & 0x1000040) == 0
          && ((*v37 & 8) == 0 || *((_DWORD *)v64 + 60) == 128) )
        {
          v38 = 1;
          v63 = 1;
          LOBYTE(v60) = 0;
          v65[0] = NtfsFlushUserStream(a1, v64, 0LL, 0LL, v60);
          NtfsNormalizeAndCleanupTransaction(a1, v65);
          if ( (*v37 & 0x200) != 0 )
          {
            LOBYTE(v40) = 1;
            NtfsWriteFileSizes(a1, (_DWORD)v64, 0, v40, 1, 1);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
      }
      v41 = *a4;
      LOBYTE(v34) = v73[2];
      if ( (*a4 & 2) != 0 )
      {
        v42 = v73[2];
      }
      else
      {
        if ( (v34 & 0x10) == 0 )
          goto LABEL_125;
        v42 = v73[2];
        if ( !*((_QWORD *)v64 + 61) )
          goto LABEL_125;
      }
      if ( ((v41 & 1) == 0 && (v42 & 0x10) == 0 || v38) && !v65[0] )
      {
        v43 = *((_QWORD *)v64 + 34);
        v44 = *(_QWORD *)(v43 + 16);
        if ( *(_QWORD *)(v43 + 32) )
        {
          MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v43 + 16), MmFlushForWrite);
          v41 = *v66;
          LOBYTE(v34) = v66[2];
        }
        if ( v44 )
        {
          if ( (v41 & 1) == 0 && ((v34 & 0x10) == 0 || !*((_QWORD *)v64 + 61))
            || (v45 = 4, (*((_DWORD *)v64 + 124) & 0x40) != 0) )
          {
            v45 = 0;
          }
          if ( !(unsigned __int8)NtfsPurgeCacheSection(v34, v64, 0LL, 0LL, v45) && !*a6 )
          {
            v46 = *((_QWORD *)v64 + 64);
            if ( !v46 || (*(_DWORD *)(v46 + 24) & 6) == 0 )
            {
              if ( !_InterlockedCompareExchange(a6, -1073741797, 0) && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1116424LL);
              v22 = v64;
            }
          }
        }
        v47 = (SECTION_OBJECT_POINTERS *)(*((_QWORD *)v64 + 34) + 16LL);
        if ( v47->DataSectionObject && ((*(_DWORD *)(a3 + 4) & 1) != 0 || (*((_DWORD *)v22 + 124) & 0x40) != 0) )
          MmForceSectionClosed(v47, 1u);
      }
LABEL_125:
      v48 = *a4;
      if ( (*a4 & 8) != 0 )
      {
        *((_DWORD *)v22 + 124) |= 0x10000u;
        *((_BYTE *)v22 + 5) = 0;
        goto LABEL_144;
      }
      if ( (v48 & 0x10) != 0 )
      {
        *((_DWORD *)v22 + 124) |= 0x4000000u;
      }
      else if ( (v48 & 0x20) == 0 )
      {
LABEL_144:
        v13 = 2LL;
        if ( (a4[2] & 4) != 0 && *((_DWORD *)v22 + 125) == 2 )
          ((void (__fastcall *)(__int64, unsigned __int16 *, unsigned __int16 *))qword_1C0090450)(
            v67,
            v22 + 250,
            v22 + 244);
        v10 = v66;
        goto LABEL_148;
      }
      if ( (*(_DWORD *)(*((_QWORD *)v22 + 22) + 4LL) & 0x4000005) == 1
        && *v22 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)v22 + 11) )
      {
        if ( *((_DWORD *)v22 + 109)
          || (v49 = *((_QWORD *)v22 + 69)) != 0 && *(_BYTE *)(v49 + 16)
          || (v50 = *((_QWORD *)v22 + 22), (*(_DWORD *)(v50 + 4) & 0x2000000) != 0)
          || (*((_DWORD *)v22 + 124) & 0x4000000) != 0
          || *((_QWORD *)v22 + 64)
          || *(_QWORD *)(v50 + 40) )
        {
          v51 = 2;
        }
        else
        {
          v51 = 1;
        }
      }
      else
      {
        v51 = 0;
      }
      *((_BYTE *)v22 + 5) = v51;
      goto LABEL_144;
    }
  }
LABEL_155:
  v65[0] = 0;
  if ( (*a4 & 8) != 0 )
  {
    v53 = *(_QWORD *)(a3 + 288);
    if ( v53 )
    {
      if ( *(_DWORD *)(v53 + 248) && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && (a4[1] & 0x80u) == 0 )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  v72 = (volatile signed __int32 *)(a3 + 28);
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 28));
  a4[1] &= ~4u;
  if ( a5 == 1 )
  {
    v54 = *(_DWORD *)(a3 + 4);
    if ( (v54 & 0x100) == 0 )
    {
      if ( ((*a4 & 1) != 0 || (a4[2] & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0)
        && (v54 & 1) == 0
        && ((v54 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
      {
        NtfsUpdateStandardInformation(a1, a3, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
      NtfsTeardownStructures(a1, a3, 0, 0, (__int64)&v62);
      if ( *(_DWORD *)(a1 + 20) )
        NtfsCheckpointCurrentTransaction(a1);
    }
  }
  if ( (*a4 & 0x80u) != 0 )
  {
    NtfsDecrementScbCloseCount(v64);
    *a4 &= ~0x80u;
  }
  v55 = a4[1];
  if ( (v55 & 4) != 0 )
  {
    _InterlockedDecrement(v72);
    a4[1] &= ~4u;
    v55 = a4[1];
  }
  if ( (v55 & 8) != 0 )
  {
    NtfsDecrementScbCloseCount(v68);
    a4[1] &= ~8u;
  }
  if ( !v62 )
  {
    NtfsFreeSnapshotsForFcb(a1, a3);
    if ( v61 )
    {
      if ( *(_DWORD *)(a1 + 20) )
      {
        v57 = 0LL;
        v58 = (_QWORD *)(a1 + 40);
        while ( *v58 && *v58 != a3 )
        {
          v57 = (unsigned int)(v57 + 1);
          ++v58;
          if ( (unsigned int)v57 >= 2 )
            goto LABEL_191;
        }
        *(_QWORD *)(a1 + 8 * v57 + 40) = a3;
      }
      else
      {
        NtfsReleasePagingResourcePriv(v56, a3);
        v59 = (_QWORD *)(a1 + 40);
        do
        {
          if ( *v59 == a3 )
            *v59 = 0LL;
          ++v59;
          --v13;
        }
        while ( v13 );
      }
    }
LABEL_191:
    NtfsReleaseFcbEx(a1, a3, 0);
  }
  if ( (*a4 & 4) != 0 )
    NtfsReleaseExclusiveFcbList(a1);
}
