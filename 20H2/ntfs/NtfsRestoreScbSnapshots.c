/*
 * XREFs of NtfsRestoreScbSnapshots @ 0x1C0021534
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0015CF0 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029250 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C0161958 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0251F10 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C0005960 (NtfsFindRollbackStructByType.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C00080B0 (NtfsSetBothCacheSizes.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0008B00 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0009094 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00145E0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     WPP_SF_qq @ 0x1C0042664 (WPP_SF_qq.c)
 *     NtfsPreloadAllocationInternal @ 0x1C011FD34 (NtfsPreloadAllocationInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C015C3F8 (NtfsPurgeCacheSection.c)
 */

_QWORD *__fastcall NtfsRestoreScbSnapshots(__int64 a1, unsigned __int8 a2)
{
  unsigned __int8 v2; // r9
  __int64 v4; // r15
  __int64 v5; // r13
  _QWORD *result; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // edx
  signed __int64 v10; // rcx
  LONGLONG v11; // rdx
  __int64 v12; // r8
  int v13; // edx
  __int64 v14; // rax
  int v15; // eax
  int v16; // edx
  signed __int64 v17; // rcx
  signed __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // esi
  unsigned int v23; // edx
  signed __int64 v24; // rcx
  signed __int64 v25; // r8
  int v26; // eax
  char v27; // al
  int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rcx
  signed __int64 v31; // rax
  signed __int64 v32; // r9
  signed __int64 v33; // r8
  signed __int64 v34; // r8
  unsigned __int64 v35; // rax
  signed __int64 v36; // r8
  int v37; // ecx
  __int64 v38; // rdx
  int v39; // eax
  ULONG v40; // esi
  ULONG v41; // esi
  _QWORD **v42; // rcx
  _BYTE v43[32]; // [rsp+0h] [rbp-E8h] BYREF
  char v44; // [rsp+30h] [rbp-B8h]
  ULONG v45; // [rsp+34h] [rbp-B4h]
  LONGLONG SectorCount; // [rsp+38h] [rbp-B0h] BYREF
  LONGLONG Vbn; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+48h] [rbp-A0h]
  __int64 v49; // [rsp+50h] [rbp-98h]
  __int64 v50; // [rsp+58h] [rbp-90h]
  __int64 v51; // [rsp+60h] [rbp-88h]
  _QWORD **v52; // [rsp+70h] [rbp-78h]
  __int64 v53; // [rsp+78h] [rbp-70h]
  __int64 v54; // [rsp+80h] [rbp-68h]
  volatile signed __int32 *v55; // [rsp+88h] [rbp-60h]
  _BYTE *v56; // [rsp+98h] [rbp-50h]
  char v58; // [rsp+100h] [rbp+18h]
  LONGLONG Lbn; // [rsp+108h] [rbp+20h] BYREF

  v2 = a2;
  v54 = a1;
  v4 = *(_QWORD *)(a1 + 96);
  v48 = v4;
  v51 = v4;
  v52 = (_QWORD **)(a1 + 272);
  v5 = 0LL;
  for ( result = *(_QWORD **)(a1 + 272); ; result = (_QWORD *)*result )
  {
    if ( result == (_QWORD *)(a1 + 272) )
      goto LABEL_3;
    if ( *((_WORD *)result - 4) == 1831 )
      break;
  }
  v5 = (__int64)(result - 1);
LABEL_3:
  while ( 1 )
  {
    v49 = v5;
    if ( !v5 )
      return result;
    v53 = 0LL;
    v7 = *(_QWORD *)(v5 + 80);
    v50 = v7;
    if ( !v7 )
    {
      v42 = v52;
      goto LABEL_186;
    }
    v58 = 0;
    if ( *(_QWORD *)(v7 + 168) == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
    {
      NtfsAcquireExclusiveScbEx(a1, v7, 1);
      v58 = 1;
      v2 = a2;
    }
    v55 = (volatile signed __int32 *)(v7 + 192);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 192));
    v44 = 0;
    v8 = *(_QWORD *)(v5 + 96);
    if ( v8 == a1 || v8 == *(_QWORD *)(a1 + 136) )
    {
      v20 = *(_QWORD *)(v5 + 24);
      v21 = *(_QWORD *)(v7 + 24);
      v22 = v2;
      if ( v2 == v20 >= v21 )
      {
        if ( (*(_DWORD *)(v7 + 184) & 0x20000) != 0 && v21 > v20 && *(_QWORD *)(v7 + 448) > v20 )
          *(_QWORD *)(v7 + 448) = v20;
        *(_QWORD *)(v7 + 24) = v20;
        if ( (*(_DWORD *)(v7 + 184) & 8) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0xFFFFFFF7);
        v23 = *(_DWORD *)(v5 + 88) & 8;
        if ( ((unsigned __int8)*(_DWORD *)(v5 + 88) & (unsigned __int8)*(_DWORD *)(v7 + 184) & 8) != v23 )
          _InterlockedOr((volatile signed __int32 *)(v7 + 184), v23);
        if ( *(_DWORD *)(v7 + 436) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v7 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
          {
            if ( *(_DWORD *)(v7 + 436)
              || (v29 = *(_QWORD *)(v7 + 552)) != 0 && *(_BYTE *)(v29 + 16)
              || (v30 = *(_QWORD *)(v7 + 176), (*(_DWORD *)(v30 + 4) & 0x2000000) != 0)
              || (*(_DWORD *)(v7 + 496) & 0x4000000) != 0
              || *(_QWORD *)(v7 + 512)
              || *(_QWORD *)(v30 + 40) )
            {
              v27 = 2;
            }
            else
            {
              v27 = 1;
            }
          }
          else
          {
            v27 = 0;
          }
          *(_BYTE *)(v7 + 5) = v27;
        }
      }
      FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
      v24 = *(_QWORD *)(v5 + 32);
      v25 = *(_QWORD *)(v7 + 32);
      v26 = 0;
      if ( a2 )
        LOBYTE(v26) = v24 > v25;
      else
        LOBYTE(v26) = v24 < v25;
      if ( !v26 )
      {
LABEL_83:
        v10 = *(_QWORD *)(v5 + 40);
        if ( v22 == v10 > *(_QWORD *)(v7 + 40) )
        {
          v9 = *(_DWORD *)(v7 + 184);
          if ( (v9 & 0x200) != 0 )
          {
            v9 = *(_DWORD *)(v7 + 184);
            v10 = *(_QWORD *)(v5 + 40);
          }
          if ( (v9 & 0x20000) != 0 )
          {
            v34 = *(_QWORD *)(v7 + 448);
            if ( v34 >= v10 )
            {
              if ( *(_QWORD *)(v7 + 40) > v10 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v10 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  v35 = v10;
                  if ( (v9 & 0x200) != 0 && v34 != v10 )
                    v35 = *(_QWORD *)(v5 + 40);
                }
                else
                {
                  if ( (__int64)((v10 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v34 )
                    goto LABEL_13;
                  if ( (v9 & 0x200) != 0 )
                    v10 = *(_QWORD *)(v5 + 40);
                  v35 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                *(_QWORD *)(v7 + 448) = v35;
              }
            }
            else
            {
              if ( (v9 & 0x200) != 0 )
                v10 = *(_QWORD *)(v5 + 40);
              *(_QWORD *)(v7 + 448) = v10;
            }
          }
LABEL_13:
          *(_QWORD *)(v7 + 40) = *(_QWORD *)(v5 + 40);
          if ( (*(_DWORD *)(v7 + 184) & 0x20000) != 0 )
            *(_QWORD *)(v7 + 448) = *(_QWORD *)(v5 + 48);
        }
        if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
          *(_QWORD *)(*(_QWORD *)(v7 + 168) + 168LL) = *(_QWORD *)(v7 + 32);
        FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
        v4 = v48;
        goto LABEL_18;
      }
      v28 = *(_DWORD *)(v7 + 184);
      if ( (v28 & 0x20000) != 0 && v25 < v24 )
      {
        if ( v24 >= *(_QWORD *)(v7 + 448) )
          v24 = *(_QWORD *)(v7 + 448);
        v31 = *(_QWORD *)(v7 + 40);
        if ( v24 > v31 )
        {
          if ( (v28 & 0x200) != 0 )
          {
            v28 = *(_DWORD *)(v7 + 184);
            v31 = *(_QWORD *)(v7 + 40);
          }
          if ( (v28 & 0x20000) != 0 )
          {
            v32 = *(_QWORD *)(v7 + 448);
            if ( v32 < v24 )
              goto LABEL_118;
            if ( v31 <= v24 )
              goto LABEL_119;
            if ( !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v24 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_118:
              *(_QWORD *)(v7 + 448) = v24;
            }
            else
            {
              v33 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v33 < v32 )
                *(_QWORD *)(v7 + 448) = v33;
            }
          }
LABEL_119:
          *(_QWORD *)(v7 + 40) = v24;
        }
      }
      *(_QWORD *)(v7 + 32) = *(_QWORD *)(v5 + 32);
      v44 = 1;
      goto LABEL_83;
    }
LABEL_18:
    if ( a2 )
    {
      if ( (*(_DWORD *)(v7 + 184) & 0x2000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v7 + 184), 0x2000u);
      goto LABEL_26;
    }
    if ( *(_BYTE *)(v7 + 444) != 0 || (*(_BYTE *)(v7 + 496) & 1) != 0 )
      *(_QWORD *)(v7 + 448) = *(_QWORD *)(v5 + 48);
    if ( (*(_DWORD *)(v7 + 184) & 8) == 0 )
    {
      v11 = *(_QWORD *)(v5 + 64);
      if ( v11 != 0x7FFFFFFFFFFFFFFFLL && v7 != *(_QWORD *)(v4 + 48) && v7 != *(_QWORD *)(v4 + 208) )
        NtfsUnloadNtfsMcbRange((_QWORD *)(v7 + 384), v11, *(_QWORD *)(v5 + 72), 0, 0);
      goto LABEL_23;
    }
    NtfsUnloadNtfsMcbRange((_QWORD *)(v7 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
    if ( *(_DWORD *)(v7 + 240) != 128 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v7 + 272) + 24LL) )
        NtfsPurgeCacheSection(a1, v7, 0LL, 0LL, 0);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 8LL));
      if ( *(_QWORD *)(v7 + 464) == v7 + 464 )
      {
        if ( *(_QWORD *)(v7 + 48) != *(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 8LL )
          FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
        v15 = *(_DWORD *)(v7 + 184);
        v16 = v15;
        if ( (v15 & 0x20000) != 0 && *(__int64 *)(v7 + 24) > 0 && *(__int64 *)(v7 + 448) > 0 )
        {
          if ( (v15 & 0x200) != 0 )
            v16 = *(_DWORD *)(v7 + 184);
          *(_QWORD *)(v7 + 448) = 0LL;
        }
        *(_QWORD *)(v7 + 24) = 0LL;
        if ( *(_BYTE *)(v7 + 444) != 0 || (*(_BYTE *)(v7 + 496) & 1) != 0 )
          *(_QWORD *)(v7 + 448) = 0LL;
        if ( (v16 & 0x20000) != 0 && *(__int64 *)(v7 + 32) < 0 )
        {
          v17 = 0LL;
          if ( *(__int64 *)(v7 + 448) <= 0 )
            v17 = *(_QWORD *)(v7 + 448);
          if ( v17 > *(_QWORD *)(v7 + 40) )
          {
            if ( (v16 & 0x200) != 0 )
              v16 = *(_DWORD *)(v7 + 184);
            if ( (v16 & 0x20000) != 0 )
            {
              v18 = *(_QWORD *)(v7 + 448);
              if ( v18 < v17 )
                goto LABEL_140;
              if ( *(_QWORD *)(v7 + 40) > v17 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v17 == 0x7FFFFFFFFFFFFFFFLL )
                {
LABEL_140:
                  *(_QWORD *)(v7 + 448) = v17;
                }
                else
                {
                  v36 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v36 < v18 )
                    *(_QWORD *)(v7 + 448) = v36;
                }
              }
            }
            *(_QWORD *)(v7 + 40) = v17;
          }
        }
        *(_QWORD *)(v7 + 32) = 0LL;
        v37 = *(_DWORD *)(v7 + 184);
        if ( (v37 & 0x200) != 0 )
          v37 = *(_DWORD *)(v7 + 184);
        if ( (v37 & 0x20000) != 0 )
        {
          v38 = *(_QWORD *)(v7 + 448);
          if ( v38 < 0 || *(__int64 *)(v7 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v38 > 0) )
            *(_QWORD *)(v7 + 448) = 0LL;
        }
        *(_QWORD *)(v7 + 40) = 0LL;
        if ( (*(_DWORD *)(v7 + 184) & 0x220) != 0x220 )
          _InterlockedOr((volatile signed __int32 *)(v7 + 184), 0x220u);
        *(_DWORD *)(v7 + 496) |= 0x40u;
        *(_DWORD *)(v7 + 240) = 0;
        if ( *(_QWORD *)(v7 + 48) != *(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 8LL )
          FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 8LL));
    }
LABEL_23:
    if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 && *(_QWORD *)(v5 + 64) != 0x7FFFFFFFFFFFFFFFLL )
      NtfsPreloadAllocationInternal(a1, v7, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v12 = *(_QWORD *)(v5 + 56);
    *(_QWORD *)(v7 + 456) = v12;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_3a9741d024cc38c05bbcca921fb99137_Traceguids, v7, v12);
    }
LABEL_26:
    v56 = &v43[80];
    v53 = *(_QWORD *)(v7 + 272) + 16LL;
    if ( v44 )
    {
      v19 = *(_QWORD *)(a1 + 104);
      if ( !v19 || *(_WORD *)v19 != 6 || *(_BYTE *)(a1 + 28) != 4 || (*(_DWORD *)(v19 + 16) & 2) == 0 )
        NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)&v43[80], (struct _CC_FILE_SIZES *)(v7 + 24), v7);
    }
    if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
      *(_QWORD *)(*(_QWORD *)(v7 + 168) + 160LL) = *(_QWORD *)(v7 + 456);
    if ( *(_DWORD *)(v7 + 240) )
    {
      v13 = *(_DWORD *)(v7 + 496);
      if ( (v13 & 0x2000000) == 0 && (*(_BYTE *)(a1 + 28) || (*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) & 1) == 0) )
      {
        *(_DWORD *)(v7 + 496) = v13 & 0xFFFFFFBF;
        *(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) &= ~1u;
      }
    }
    if ( !a2 )
    {
      if ( (*(_DWORD *)(v7 + 184) & 0x2000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0xFFFFDFFF);
      if ( (*(_DWORD *)(v5 + 88) & 0x200) == 0 && (*(_DWORD *)(v7 + 184) & 0x220) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0xFFFFFDDF);
      v14 = *(_QWORD *)(v4 + 48);
      if ( v7 == v14 || v7 == *(_QWORD *)(v4 + 208) )
      {
        v45 = 0;
        Vbn = 0LL;
        Lbn = 0LL;
        SectorCount = 0LL;
        if ( v7 == v14 )
        {
          *(_BYTE *)(v7 + 680) = 0;
          v39 = *(_DWORD *)(a1 + 4);
          if ( (v39 & 0x40) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v39 & 0xFFFFFFBF;
            *(_DWORD *)(v4 + 5256) &= ~2u;
            v39 = *(_DWORD *)(v54 + 4);
          }
          if ( (v39 & 0x80u) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v39 & 0xFFFFFF7F;
            *(_DWORD *)(v4 + 5256) &= ~1u;
            *(_DWORD *)(v7 + 672) = 0;
          }
        }
        v40 = 0;
        v45 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v7 + 608), v40, &Vbn, &Lbn, &SectorCount) )
        {
          if ( Lbn != -1 )
            NtfsRemoveNtfsMcbEntry((_QWORD *)(v7 + 384), Vbn, SectorCount);
          v45 = ++v40;
        }
        v41 = 0;
        v45 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v7 + 640), v41, &Vbn, &Lbn, &SectorCount) )
        {
          if ( Lbn != -1 && !(unsigned __int8)NtfsAddNtfsMcbEntry(v7 + 384, Vbn, Lbn, SectorCount, 0, 1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2238690LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2238690LL);
          }
          v45 = ++v41;
        }
        v4 = v48;
      }
      else if ( *(_DWORD *)(v7 + 240) == 160 )
      {
        *(_BYTE *)(v7 + 710) = 0;
      }
    }
    _InterlockedDecrement(v55);
    if ( v58 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
    v42 = (_QWORD **)(a1 + 272);
LABEL_186:
    result = NtfsFindRollbackStructByType(v42, 1831, v5);
    v5 = (__int64)result;
    v2 = a2;
  }
}
