/*
 * XREFs of NtfsFlushVolumeFlushSingleFcb @ 0x1C0002100
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0040C60 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 * Callees:
 *     NtfsReleaseExclusiveFcbList @ 0x1C0002D98 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001AFD0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001D964 (NtfsRestoreScbSnapshots.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     WPP_SF_qqqD @ 0x1C003BA0C (WPP_SF_qqqD.c)
 *     WPP_SF_qq @ 0x1C003D194 (WPP_SF_qq.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C00409F0 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C00550D0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsFlushUserStream @ 0x1C00CAFA8 (NtfsFlushUserStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01D8F8C (NtfsCleanupFailedTransaction.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 */

unsigned __int8 __fastcall NtfsFlushVolumeFlushSingleFcb(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4,
        int a5,
        volatile signed __int32 *a6)
{
  __int64 v7; // rsi
  __int64 v8; // r13
  char v10; // r15
  unsigned int i; // eax
  __int64 v12; // rdx
  char v13; // al
  unsigned int v14; // ecx
  int v15; // edx
  unsigned __int16 *v16; // rax
  __int64 v17; // r15
  unsigned __int16 *v18; // r15
  unsigned __int8 v19; // cl
  unsigned __int16 *v20; // r15
  int v21; // edx
  unsigned __int8 v22; // al
  unsigned __int8 v23; // al
  _DWORD *v24; // r12
  __int64 v25; // rax
  int v26; // r9d
  unsigned __int8 v27; // al
  int v28; // ecx
  __int64 v29; // rax
  __int64 v30; // r10
  __int64 NextChildScb; // r11
  _QWORD *v32; // r15
  __int64 v33; // r8
  _QWORD *v34; // rdx
  _QWORD *v35; // rax
  __int64 v36; // r8
  unsigned int j; // eax
  __int64 v38; // rdx
  char v39; // dl
  unsigned __int8 v40; // al
  __int64 v41; // r8
  __int64 v42; // r12
  ULONG v43; // r9d
  SECTION_OBJECT_POINTERS *v44; // rcx
  int v45; // ecx
  unsigned __int8 v46; // al
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rdx
  bool v50; // zf
  __int64 v51; // rax
  __int64 v52; // rcx
  char v53; // al
  unsigned __int8 result; // al
  __int64 v55; // rcx
  unsigned int n; // eax
  unsigned int m; // eax
  __int64 v58; // rdx
  char v59; // [rsp+42h] [rbp-E6h]
  char v60[5]; // [rsp+43h] [rbp-E5h] BYREF
  unsigned __int16 *k; // [rsp+48h] [rbp-E0h]
  int v62[6]; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v63; // [rsp+68h] [rbp-C0h]
  unsigned int v64; // [rsp+70h] [rbp-B8h]
  unsigned int v65; // [rsp+74h] [rbp-B4h]
  int v66; // [rsp+78h] [rbp-B0h]
  int v67; // [rsp+7Ch] [rbp-ACh]
  volatile signed __int32 *v68; // [rsp+80h] [rbp-A8h]
  char *v69; // [rsp+A0h] [rbp-88h]
  unsigned __int16 *v70; // [rsp+A8h] [rbp-80h]
  unsigned __int8 *v71; // [rsp+B0h] [rbp-78h]
  struct _KTHREAD *CurrentThread; // [rsp+B8h] [rbp-70h]
  struct _KTHREAD *v73; // [rsp+C0h] [rbp-68h]

  v7 = a3;
  v8 = a2;
  v66 = a5;
  v71 = a4;
  v69 = (char *)a4;
  k = 0LL;
  v63 = 0LL;
  v60[0] = 0;
  v10 = 0;
  v59 = 0;
  if ( *(_QWORD *)(a3 + 104) )
  {
    LOBYTE(a3) = 1;
    NtfsAcquirePagingResourceExclusive(a1, v7, a3);
    for ( i = 0; ; ++i )
    {
      v64 = i;
      if ( i >= 2 )
        break;
      v12 = *(_QWORD *)&a1[2 * i + 10];
      if ( !v12 || v12 == v7 )
      {
        *(_QWORD *)&a1[2 * i + 10] = v7;
        break;
      }
    }
    v10 = 1;
    v59 = 1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (a1[3] & 0x100000) == 0) )
  {
    CurrentThread = KeGetCurrentThread();
    WPP_SF_qqqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_eb30ad99cced394a91bff42648e20b0f_Traceguids);
    v10 = v59;
  }
  NtfsAcquireExclusiveFcb(a1, v7, 0LL, 1LL);
  if ( !v10 && *(_QWORD *)(v7 + 104) )
  {
    NtfsReleaseFcbEx(a1, v7, 0LL);
    LOBYTE(v36) = 1;
    NtfsAcquirePagingResourceExclusive(a1, v7, v36);
    for ( j = 0; ; ++j )
    {
      v65 = j;
      if ( j >= 2 )
        break;
      v38 = *(_QWORD *)&a1[2 * j + 10];
      if ( !v38 || v38 == v7 )
      {
        *(_QWORD *)&a1[2 * j + 10] = v7;
        break;
      }
    }
    v59 = 1;
    NtfsAcquireExclusiveFcb(a1, v7, 0LL, 1LL);
  }
  v13 = *a4;
  if ( (*a4 & 8) != 0 )
  {
    *(_DWORD *)(v7 + 4) |= 0x80u;
    v13 = *a4;
  }
  if ( (v13 & 0x10) != 0 )
    *(_DWORD *)(v7 + 4) |= 0x8000000u;
  v14 = *(_DWORD *)(v7 + 8);
  if ( v14 - 4 <= 1 || v14 >= 9 )
  {
    v15 = *(_DWORD *)(v7 + 4);
    if ( (v15 & 0x8000) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 88) + 24LL) & 0x40000) != 0 && (v15 & 0x100) == 0 )
      {
        v46 = a4[2];
        if ( (v46 & 1) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v7 + 16), 0x200u);
        }
        else if ( (v46 & 2) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v7 + 16), 0xFFFFFDFF);
        }
      }
      v16 = 0LL;
      for ( k = 0LL; ; v16 = k )
      {
        if ( v16 )
          v17 = *((_QWORD *)v16 + 19);
        else
          v17 = *(_QWORD *)(v7 + 56);
        if ( v17 == v7 + 56 )
        {
          v18 = 0LL;
          k = 0LL;
        }
        else
        {
          v18 = (unsigned __int16 *)(v17 - 152);
          k = v18;
        }
        if ( !v18 )
        {
          v8 = a2;
          goto LABEL_49;
        }
        if ( *((_DWORD *)v18 + 60) == 32 )
        {
          NextChildScb = NtfsGetNextChildScb(v7, v18, 1LL);
          v63 = NextChildScb;
          if ( NextChildScb )
          {
            v32 = v18 + 76;
            v33 = *v32;
            v34 = (_QWORD *)v32[1];
            if ( *(_QWORD **)(*v32 + 8LL) != v32 || (_QWORD *)*v34 != v32 )
              __fastfail(3u);
            *v34 = v33;
            *(_QWORD *)(v33 + 8) = v34;
            v35 = *(_QWORD **)(v30 + 8);
            if ( *v35 != v30 )
              __fastfail(3u);
            *v32 = v30;
            v32[1] = v35;
            *v35 = v32;
            *(_QWORD *)(v30 + 8) = v32;
            v18 = (unsigned __int16 *)NextChildScb;
            k = (unsigned __int16 *)NextChildScb;
            v63 = 0LL;
          }
        }
        v70 = v18;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          v73 = KeGetCurrentThread();
          v18 = k;
          WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_eb30ad99cced394a91bff42648e20b0f_Traceguids);
        }
        v68 = (volatile signed __int32 *)(v18 + 98);
        _InterlockedIncrement((volatile signed __int32 *)v18 + 49);
        *a4 |= 0x80u;
        v19 = *a4 & 0xBF;
        *a4 = v19;
        v20 = k;
        if ( k )
          v21 = *k;
        else
          v21 = 0;
        v22 = v19;
        if ( v21 == 1797 && *((_DWORD *)k + 60) == 128 )
        {
          v22 = v19 | 0x40;
          *a4 = v19 | 0x40;
        }
        if ( (v66 == 0) == ((v22 >> 6) & 1) )
        {
          v23 = a4[2];
          if ( (v23 & 0xC) == 0 || (v23 & 4) != 0 && *((_DWORD *)v20 + 125) == 2 )
            break;
        }
LABEL_43:
        v27 = a4[2];
        if ( (v27 & 0xC) != 0 && *((_DWORD *)v20 + 125) == 1 )
        {
          *((_DWORD *)v20 + 125) = 2;
          v27 = v71[2];
        }
        if ( (v27 & 8) != 0 && *((_DWORD *)v20 + 125) == 3 )
          *((_DWORD *)v20 + 125) = 2;
        _InterlockedDecrement(v68);
        *a4 &= ~0x80u;
      }
      v62[0] = 0;
      a1[5] = 0;
      if ( *((_DWORD *)v20 + 60) == 32 )
      {
        v45 = *(_DWORD *)(v7 + 4);
        if ( (((v45 & 0x101) == 0) & *a4) != 0 && ((v45 & 0x10) != 0 || (*(_DWORD *)(v7 + 168) & 0x20000000) != 0) )
        {
          NtfsUpdateStandardInformation(a1, v7, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
        }
      }
      v24 = v20 + 92;
      _InterlockedAnd((volatile signed __int32 *)v20 + 46, 0xFFDFFFFF);
      v20 = k;
      if ( (*a4 & 1) != 0 )
      {
        v25 = *((_QWORD *)k + 64);
        if ( (!v25 || (*(_DWORD *)(v25 + 24) & 6) == 0)
          && (*((_DWORD *)k + 124) & 0x1000040) == 0
          && ((*v24 & 8) == 0 || *((_DWORD *)k + 60) == 128) )
        {
          v62[0] = NtfsFlushUserStream((_DWORD)a1, (_DWORD)k, 0, 0, 0);
          NtfsNormalizeAndCleanupTransaction(a1, v62);
          if ( (*v24 & 0x200) != 0 )
          {
            LOBYTE(v26) = 1;
            NtfsWriteFileSizes((_DWORD)a1, (_DWORD)k, 0, v26, 1, 1);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
      }
      v39 = *a4;
      if ( (*a4 & 2) != 0 && !v62[0] )
      {
        v41 = *((_QWORD *)k + 34);
        v42 = *(_QWORD *)(v41 + 16);
        if ( *(_QWORD *)(v41 + 32) )
        {
          MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v41 + 16), MmFlushForWrite);
          v39 = *v69;
          v41 = *((_QWORD *)v70 + 34);
        }
        if ( v42 )
        {
          if ( (v39 & 1) == 0 || (*((_DWORD *)k + 124) & 0x40) != 0 )
          {
            v43 = 0;
            v67 = 0;
          }
          else
          {
            v43 = 4;
            v67 = 4;
          }
          if ( !CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v41 + 16), 0LL, 0, v43) && !*a6 )
          {
            v47 = *((_QWORD *)k + 64);
            if ( !v47 || (*(_DWORD *)(v47 + 24) & 6) == 0 )
            {
              if ( !_InterlockedCompareExchange(a6, -1073741797, 0) && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1116364LL);
              v20 = k;
            }
          }
        }
        v44 = (SECTION_OBJECT_POINTERS *)(*((_QWORD *)k + 34) + 16LL);
        if ( v44->DataSectionObject && ((*(_DWORD *)(v7 + 4) & 1) != 0 || (*((_DWORD *)v20 + 124) & 0x40) != 0) )
          MmForceSectionClosed(v44, 1u);
      }
      v40 = *a4;
      if ( (*a4 & 8) != 0 )
      {
        *((_DWORD *)v20 + 124) |= 0x10000u;
        *((_BYTE *)v20 + 5) = 0;
        goto LABEL_80;
      }
      if ( (v40 & 0x10) != 0 )
      {
        *((_DWORD *)v20 + 124) |= 0x4000000u;
        if ( (*(_DWORD *)(*((_QWORD *)v20 + 22) + 4LL) & 0x4000005) == 1
          && *v20 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v20 + 11) )
        {
          if ( *((_DWORD *)v20 + 109) )
            goto LABEL_155;
          v48 = *((_QWORD *)v20 + 69);
          if ( v48 )
          {
            if ( *(_BYTE *)(v48 + 16) )
              goto LABEL_155;
          }
          v49 = *((_QWORD *)v20 + 22);
          if ( (*(_DWORD *)(v49 + 4) & 0x2000000) != 0
            || (*((_DWORD *)v20 + 124) & 0x4000000) != 0
            || *((_QWORD *)v20 + 64) )
          {
            goto LABEL_155;
          }
          v50 = *(_QWORD *)(v49 + 40) == 0LL;
          goto LABEL_153;
        }
      }
      else
      {
        if ( (v40 & 0x20) == 0 )
        {
LABEL_80:
          if ( (a4[2] & 4) != 0 && *((_DWORD *)v20 + 125) == 2 )
            *((_DWORD *)v20 + 125) = 3;
          goto LABEL_43;
        }
        if ( (*(_DWORD *)(*((_QWORD *)v20 + 22) + 4LL) & 0x4000005) == 1
          && *v20 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)v20 + 11) )
        {
          if ( *((_DWORD *)v20 + 109) )
            goto LABEL_155;
          v51 = *((_QWORD *)v20 + 69);
          if ( v51 )
          {
            if ( *(_BYTE *)(v51 + 16) )
              goto LABEL_155;
          }
          v52 = *((_QWORD *)v20 + 22);
          if ( (*(_DWORD *)(v52 + 4) & 0x2000000) != 0
            || (*((_DWORD *)v20 + 124) & 0x4000000) != 0
            || *((_QWORD *)v20 + 64) )
          {
            goto LABEL_155;
          }
          v50 = *(_QWORD *)(v52 + 40) == 0LL;
LABEL_153:
          if ( v50 )
          {
            v53 = 1;
LABEL_157:
            *((_BYTE *)v20 + 5) = v53;
            goto LABEL_80;
          }
LABEL_155:
          v53 = 2;
          goto LABEL_157;
        }
      }
      v53 = 0;
      goto LABEL_157;
    }
  }
LABEL_49:
  v62[0] = 0;
  if ( (*a4 & 8) != 0 )
  {
    v29 = *(_QWORD *)(v7 + 272);
    if ( v29 )
    {
      if ( *(_DWORD *)(v29 + 248) && (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 && (a4[1] & 0x80u) == 0 )
      {
        NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, v7, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  v68 = (volatile signed __int32 *)(v7 + 28);
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
  a4[1] &= ~4u;
  if ( a5 == 1 )
  {
    v28 = *(_DWORD *)(v7 + 4);
    if ( (v28 & 0x100) == 0 )
    {
      if ( (*a4 & ((v28 & 1) == 0)) != 0 && ((v28 & 0x10) != 0 || (*(_DWORD *)(v7 + 168) & 0x20000000) != 0) )
      {
        NtfsUpdateStandardInformation(a1, v7, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
      NtfsTeardownStructures((_DWORD)a1, v7, 0, 0, (__int64)v60);
      if ( a1[6] )
        NtfsCheckpointCurrentTransaction(a1);
    }
  }
  if ( (*a4 & 0x80u) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)k + 49);
    *a4 &= ~0x80u;
  }
  result = a4[1];
  if ( (result & 4) != 0 )
  {
    _InterlockedDecrement(v68);
    a4[1] &= ~4u;
    result = a4[1];
  }
  if ( (result & 8) != 0 )
  {
    result = v63;
    _InterlockedDecrement((volatile signed __int32 *)(v63 + 196));
    a4[1] &= ~8u;
  }
  if ( !v60[0] )
  {
    NtfsFreeSnapshotsForFcb(a1, v7);
    if ( v59 )
    {
      if ( a1[6] )
      {
        for ( m = 0; m < 2; ++m )
        {
          v58 = *(_QWORD *)&a1[2 * m + 10];
          if ( !v58 || v58 == v7 )
          {
            *(_QWORD *)&a1[2 * m + 10] = v7;
            break;
          }
        }
      }
      else
      {
        v55 = v7;
        if ( *(_WORD *)v7 != 1794 )
          v55 = *(_QWORD *)(v7 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v55 + 104));
        for ( n = 0; n < 2; ++n )
        {
          if ( *(_QWORD *)&a1[2 * n + 10] == v7 )
            *(_QWORD *)&a1[2 * n + 10] = 0LL;
        }
      }
    }
    result = NtfsReleaseFcbEx(a1, v7, 0LL);
  }
  if ( (*a4 & 4) != 0 )
    return NtfsReleaseExclusiveFcbList(a1);
  return result;
}
