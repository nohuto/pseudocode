/*
 * XREFs of NtfsRestoreScbSnapshots @ 0x1C001A424
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C00145B0 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C021BD00 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000C2E0 (NtfsFindRollbackStructByType.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000EFC4 (NtfsAddNtfsMcbEntry.c)
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001BE58 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C014A9E0 (NtfsPurgeCacheSection.c)
 */

_QWORD *__fastcall NtfsRestoreScbSnapshots(__int64 a1, unsigned __int8 a2)
{
  unsigned __int8 v2; // r9
  LONGLONG v4; // r12
  __int64 v5; // r14
  _QWORD *result; // rax
  LONGLONG v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // r15d
  unsigned int v11; // edx
  LONGLONG v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  int v16; // edx
  int v17; // eax
  __int64 v18; // rdx
  int v19; // edx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // ecx
  signed __int64 v23; // rsi
  int v24; // ecx
  signed __int64 v25; // rdx
  bool v26; // zf
  __int64 v27; // rax
  __int64 v28; // rcx
  char v29; // al
  int v30; // r8d
  __int64 v31; // rax
  signed __int64 v32; // r14
  int v33; // edx
  signed __int64 v34; // rcx
  bool v35; // zf
  signed __int64 v36; // rsi
  signed __int64 v37; // r8
  signed __int64 v38; // rcx
  bool v39; // zf
  signed __int64 v40; // rcx
  unsigned __int64 v41; // rax
  signed __int64 v42; // r14
  int v43; // edx
  __int64 v44; // rcx
  bool v45; // zf
  __int64 v46; // rax
  int v47; // eax
  ULONG v48; // esi
  ULONG v49; // esi
  _QWORD **v50; // rcx
  _BYTE v51[32]; // [rsp+0h] [rbp-E8h] BYREF
  PLONGLONG SectorCount; // [rsp+20h] [rbp-C8h]
  char v53; // [rsp+30h] [rbp-B8h]
  ULONG v54; // [rsp+34h] [rbp-B4h]
  LONGLONG v55; // [rsp+38h] [rbp-B0h]
  __int64 v56; // [rsp+40h] [rbp-A8h]
  LONGLONG Lbn; // [rsp+48h] [rbp-A0h] BYREF
  LONGLONG v58; // [rsp+50h] [rbp-98h] BYREF
  LONGLONG Vbn[3]; // [rsp+58h] [rbp-90h] BYREF
  _QWORD **v60; // [rsp+78h] [rbp-70h]
  __int64 v61; // [rsp+80h] [rbp-68h]
  volatile signed __int32 *v62; // [rsp+88h] [rbp-60h]
  __int64 v63; // [rsp+98h] [rbp-50h]
  _BYTE *v64; // [rsp+A0h] [rbp-48h]
  char v66; // [rsp+100h] [rbp+18h]
  _QWORD *v67; // [rsp+108h] [rbp+20h]

  v2 = a2;
  v61 = a1;
  v4 = *(_QWORD *)(a1 + 64);
  v55 = v4;
  Vbn[2] = v4;
  v60 = (_QWORD **)(a1 + 240);
  v5 = 0LL;
  v67 = 0LL;
  for ( result = *(_QWORD **)(a1 + 240); ; result = (_QWORD *)*result )
  {
    if ( result == (_QWORD *)(a1 + 240) )
      goto LABEL_3;
    if ( *((_WORD *)result - 4) == 1831 )
      break;
  }
  v5 = (__int64)(result - 1);
  v67 = result - 1;
LABEL_3:
  while ( 1 )
  {
    v56 = v5;
    if ( !v5 )
      return result;
    v7 = *(_QWORD *)(v5 + 80);
    Vbn[1] = v7;
    if ( !v7 )
    {
      v50 = v60;
      goto LABEL_214;
    }
    v66 = 0;
    if ( *(_QWORD *)(v7 + 168) == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
    {
      NtfsAcquireExclusiveScbEx(a1, v7, 0LL);
      v66 = 1;
      v2 = a2;
    }
    v62 = (volatile signed __int32 *)(v7 + 192);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 192));
    v53 = 0;
    v8 = *(_QWORD *)(v5 + 96);
    if ( v8 == a1 || v8 == *(_QWORD *)(a1 + 104) )
    {
      v9 = *(_QWORD *)(v5 + 24);
      v10 = v2;
      if ( v2 == v9 >= *(_QWORD *)(v7 + 24) )
      {
        *(_QWORD *)(v7 + 24) = v9;
        if ( (*(_DWORD *)(v7 + 184) & 8) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0xFFFFFFF7);
        v11 = *(_DWORD *)(v5 + 88) & 8;
        if ( ((unsigned __int8)*(_DWORD *)(v5 + 88) & (unsigned __int8)*(_DWORD *)(v7 + 184) & 8) != v11 )
          _InterlockedOr((volatile signed __int32 *)(v7 + 184), v11);
        if ( *(_DWORD *)(v7 + 436) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v7 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v7 + 88)) )
          {
            if ( *(_DWORD *)(v7 + 436)
              || (v27 = *(_QWORD *)(v7 + 552)) != 0 && *(_BYTE *)(v27 + 16)
              || (v28 = *(_QWORD *)(v7 + 176), (*(_DWORD *)(v28 + 4) & 0x2000000) != 0)
              || (*(_DWORD *)(v7 + 496) & 0x4000000) != 0
              || *(_QWORD *)(v7 + 512)
              || *(_QWORD *)(v28 + 40) )
            {
              v29 = 2;
            }
            else
            {
              v29 = 1;
            }
          }
          else
          {
            v29 = 0;
          }
          *(_BYTE *)(v7 + 5) = v29;
        }
      }
      v12 = v7 + 104;
      FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
      v13 = *(_QWORD *)(v5 + 32);
      v14 = *(_QWORD *)(v7 + 32);
      v15 = 0;
      if ( a2 )
        LOBYTE(v15) = v13 > v14;
      else
        LOBYTE(v15) = v13 < v14;
      if ( !v15 )
      {
LABEL_20:
        if ( v10 != *(_QWORD *)(v5 + 40) > *(_QWORD *)(v7 + 40) )
        {
LABEL_26:
          if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
            *(_QWORD *)(*(_QWORD *)(v7 + 168) + 168LL) = *(_QWORD *)(v7 + 32);
          FsRtlReleaseHeaderMutex(v12, v7 + 144);
          v4 = v55;
          goto LABEL_29;
        }
        if ( (*(_DWORD *)(v7 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2238280LL);
        v16 = *(_DWORD *)(v7 + 184);
        if ( (v16 & 0x20000) == 0 )
        {
LABEL_25:
          *(_QWORD *)(v7 + 40) = *(_QWORD *)(v5 + 40);
          v17 = *(_DWORD *)(v7 + 184);
          if ( (v17 & 0x20000) != 0 )
          {
            if ( (v17 & 0x200) != 0 && *(_QWORD *)(v7 + 448) != *(_QWORD *)(v5 + 48) && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238304LL);
            *(_QWORD *)(v7 + 448) = *(_QWORD *)(v5 + 48);
          }
          goto LABEL_26;
        }
        v37 = *(_QWORD *)(v7 + 448);
        v38 = *(_QWORD *)(v5 + 40);
        if ( v37 < v38 )
        {
          v39 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
          goto LABEL_133;
        }
        if ( *(_QWORD *)(v7 + 40) <= v38 )
          goto LABEL_25;
        if ( !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v38 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v16 & 0x200) != 0 )
          {
            v39 = v37 == v38;
LABEL_133:
            if ( !v39 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238280LL);
          }
          v41 = *(_QWORD *)(v5 + 40);
        }
        else
        {
          v40 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v40 >= v37 )
            goto LABEL_25;
          if ( (v16 & 0x200) != 0 && v37 != v40 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238280LL);
          v41 = (*(_QWORD *)(v5 + 40) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        }
        *(_QWORD *)(v7 + 448) = v41;
        goto LABEL_25;
      }
      v30 = *(_DWORD *)(v7 + 184);
      v31 = *(_QWORD *)(v5 + 32);
      if ( (v30 & 0x20000) != 0 && v14 < v13 )
      {
        v32 = *(_QWORD *)(v5 + 32);
        if ( v13 >= *(_QWORD *)(v7 + 448) )
          v32 = *(_QWORD *)(v7 + 448);
        v31 = v13;
        if ( v32 <= *(_QWORD *)(v7 + 40) )
        {
          v5 = (__int64)v67;
        }
        else
        {
          if ( (v30 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2238262LL);
          v33 = *(_DWORD *)(v7 + 184);
          if ( (v33 & 0x20000) != 0 )
          {
            v34 = *(_QWORD *)(v7 + 448);
            if ( v34 < v32 )
            {
              v35 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
              goto LABEL_114;
            }
            if ( *(_QWORD *)(v7 + 40) > v32 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v32 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v33 & 0x200) != 0 )
                {
                  v35 = v34 == v32;
LABEL_114:
                  if ( !v35 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238262LL);
                }
                *(_QWORD *)(v7 + 448) = v32;
              }
              else
              {
                v36 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v36 < v34 )
                {
                  if ( (v33 & 0x200) != 0 && v34 != v36 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238262LL);
                  *(_QWORD *)(v7 + 448) = v36;
                }
                v12 = v7 + 104;
              }
            }
          }
          *(_QWORD *)(v7 + 40) = v32;
          v5 = (__int64)v67;
          v31 = v67[4];
        }
      }
      *(_QWORD *)(v7 + 32) = v31;
      v53 = 1;
      goto LABEL_20;
    }
LABEL_29:
    if ( !a2 )
    {
      if ( *(_BYTE *)(v7 + 444) != 0 || (*(_BYTE *)(v7 + 496) & 1) != 0 )
        *(_QWORD *)(v7 + 448) = *(_QWORD *)(v5 + 48);
      if ( (*(_DWORD *)(v7 + 184) & 8) == 0 )
      {
        v18 = *(_QWORD *)(v5 + 64);
        if ( v18 != 0x7FFFFFFFFFFFFFFFLL && v7 != *(_QWORD *)(v4 + 48) && v7 != *(_QWORD *)(v4 + 200) )
        {
          LOBYTE(SectorCount) = 0;
          NtfsUnloadNtfsMcbRange(v7 + 384, v18, *(_QWORD *)(v5 + 72), 0LL, (_DWORD)SectorCount);
        }
        goto LABEL_34;
      }
      LOBYTE(SectorCount) = 0;
      NtfsUnloadNtfsMcbRange(v7 + 384, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL, (_DWORD)SectorCount);
      if ( *(_DWORD *)(v7 + 240) != 128 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v7 + 272) + 24LL) )
          NtfsPurgeCacheSection(v21, v7, 0LL, 0LL, 0);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 8LL));
        if ( *(_QWORD *)(v7 + 464) == v7 + 464 )
        {
          if ( *(_QWORD *)(v7 + 48) != *(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 8LL )
            FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
          *(LARGE_INTEGER *)(v7 + 24) = NtfsLarge0;
          if ( *(_BYTE *)(v7 + 444) != 0 || (*(_BYTE *)(v7 + 496) & 1) != 0 )
            *(_QWORD *)(v7 + 448) = 0LL;
          v22 = *(_DWORD *)(v7 + 184);
          if ( (v22 & 0x20000) != 0 && *(__int64 *)(v7 + 32) < 0 )
          {
            v23 = 0LL;
            if ( *(__int64 *)(v7 + 448) <= 0 )
              v23 = *(_QWORD *)(v7 + 448);
            if ( v23 > *(_QWORD *)(v7 + 40) )
            {
              if ( (v22 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2238405LL);
              v24 = *(_DWORD *)(v7 + 184);
              if ( (v24 & 0x20000) != 0 )
              {
                v25 = *(_QWORD *)(v7 + 448);
                if ( v25 < v23 )
                {
                  v26 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
                  goto LABEL_162;
                }
                if ( *(_QWORD *)(v7 + 40) > v23 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v23 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v24 & 0x200) != 0 )
                    {
                      v26 = v25 == v23;
LABEL_162:
                      if ( !v26 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238405LL);
                    }
                    *(_QWORD *)(v7 + 448) = v23;
                  }
                  else
                  {
                    v42 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v42 < v25 )
                    {
                      if ( (v24 & 0x200) != 0 && v25 != v42 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238405LL);
                      *(_QWORD *)(v7 + 448) = v42;
                    }
                    v5 = (__int64)v67;
                  }
                }
              }
              *(_QWORD *)(v7 + 40) = v23;
            }
          }
          *(_QWORD *)(v7 + 32) = 0LL;
          if ( (*(_DWORD *)(v7 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2238406LL);
          v43 = *(_DWORD *)(v7 + 184);
          if ( (v43 & 0x20000) != 0 )
          {
            v44 = *(_QWORD *)(v7 + 448);
            if ( v44 < 0 )
            {
              v45 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
              goto LABEL_171;
            }
            if ( *(__int64 *)(v7 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v44 > 0) )
            {
              if ( (v43 & 0x200) != 0 )
              {
                v45 = v44 == 0;
LABEL_171:
                if ( !v45 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238406LL);
              }
              *(_QWORD *)(v7 + 448) = 0LL;
            }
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
LABEL_34:
      if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 && *(_QWORD *)(v5 + 64) != 0x7FFFFFFFFFFFFFFFLL )
        NtfsPreloadAllocationInternal(a1, v7, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      *(_QWORD *)(v7 + 456) = *(_QWORD *)(v5 + 56);
      goto LABEL_36;
    }
    if ( (*(_DWORD *)(v7 + 184) & 0x2000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v7 + 184), 0x2000u);
LABEL_36:
    v64 = &v51[112];
    v63 = *(_QWORD *)(v7 + 272) + 16LL;
    if ( v53 )
    {
      v46 = *(_QWORD *)(a1 + 72);
      if ( !v46 || *(_WORD *)v46 != 6 || *(_BYTE *)(a1 + 24) != 4 || (*(_DWORD *)(v46 + 16) & 2) == 0 )
        NtfsSetBothCacheSizes(a1, &v51[112], v7 + 24, v7);
    }
    if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
      *(_QWORD *)(*(_QWORD *)(v7 + 168) + 160LL) = *(_QWORD *)(v7 + 456);
    if ( *(_DWORD *)(v7 + 240) )
    {
      v19 = *(_DWORD *)(v7 + 496);
      if ( (v19 & 0x2000000) == 0 && (*(_BYTE *)(a1 + 24) || (*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) & 1) == 0) )
      {
        *(_DWORD *)(v7 + 496) = v19 & 0xFFFFFFBF;
        *(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) &= ~1u;
      }
    }
    if ( a2 )
      goto LABEL_211;
    if ( (*(_DWORD *)(v7 + 184) & 0x2000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0xFFFFDFFF);
    if ( (*(_DWORD *)(v5 + 88) & 0x200) == 0 && (*(_DWORD *)(v7 + 184) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0xFFFFFDDF);
    v20 = *(_QWORD *)(v4 + 48);
    if ( v7 == v20 )
      goto LABEL_193;
    if ( v7 == *(_QWORD *)(v4 + 200) )
    {
      if ( v7 == v20 )
      {
LABEL_193:
        *(_BYTE *)(v7 + 680) = 0;
        v47 = *(_DWORD *)(a1 + 4);
        if ( (v47 & 0x40) != 0 )
        {
          *(_DWORD *)(a1 + 4) = v47 & 0xFFFFFFBF;
          *(_DWORD *)(v4 + 5168) &= ~2u;
          v47 = *(_DWORD *)(v61 + 4);
        }
        if ( (v47 & 0x80u) != 0 )
        {
          *(_DWORD *)(a1 + 4) = v47 & 0xFFFFFF7F;
          *(_DWORD *)(v4 + 5168) &= ~1u;
          *(_DWORD *)(v7 + 672) = 0;
        }
      }
      v48 = 0;
      v54 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v7 + 608), v48, Vbn, &Lbn, &v58) )
      {
        if ( Lbn != -1 )
          NtfsRemoveNtfsMcbEntry(v7 + 384, Vbn[0], v58);
        v54 = ++v48;
      }
      v49 = 0;
      v54 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v7 + 640), v49, Vbn, &Lbn, &v58) )
      {
        if ( Lbn != -1 && !NtfsAddNtfsMcbEntry((_QWORD *)(v7 + 384), Vbn[0], Lbn, v58, 0, 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2238644LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2238644LL);
        }
        v54 = ++v49;
      }
      v5 = (__int64)v67;
      v4 = v55;
      goto LABEL_211;
    }
    if ( *(_DWORD *)(v7 + 240) == 160 )
      *(_BYTE *)(v7 + 710) = 0;
LABEL_211:
    _InterlockedDecrement(v62);
    if ( v66 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
    v50 = (_QWORD **)(a1 + 240);
LABEL_214:
    result = NtfsFindRollbackStructByType(v50, 1831, v5);
    v5 = (__int64)result;
    v67 = result;
    v2 = a2;
  }
}
