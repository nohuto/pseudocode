/*
 * XREFs of NtfsRestoreScbSnapshots @ 0x1C0018C8C
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C000C190 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0027DB8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0227E28 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0002AF4 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002C48 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetBothCacheSizes @ 0x1C000326C (NtfsSetBothCacheSizes.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000BAA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C001F050 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qq @ 0x1C003FFFC (WPP_SF_qq.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C0159CA0 (NtfsPurgeCacheSection.c)
 */

_QWORD *__fastcall NtfsRestoreScbSnapshots(__int64 a1, unsigned __int8 a2)
{
  unsigned __int8 v2; // r9
  __int64 v3; // r15
  LONGLONG v4; // r13
  _QWORD *v5; // r14
  _QWORD *result; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rcx
  int v12; // r15d
  int v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rax
  BOOL v17; // edx
  int v18; // edx
  int v19; // eax
  LONGLONG v20; // rdx
  __int64 v21; // r8
  int v22; // edx
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // ecx
  signed __int64 v26; // rsi
  int v27; // ecx
  signed __int64 v28; // rdx
  bool v29; // zf
  __int64 v30; // rax
  __int64 v31; // rcx
  char v32; // al
  int v33; // r8d
  __int64 v34; // rdx
  signed __int64 v35; // r14
  int v36; // edx
  signed __int64 v37; // rcx
  bool v38; // zf
  signed __int64 v39; // rsi
  signed __int64 v40; // r8
  signed __int64 v41; // rcx
  bool v42; // zf
  signed __int64 v43; // rcx
  unsigned __int64 v44; // rax
  signed __int64 v45; // r14
  int v46; // edx
  __int64 v47; // rcx
  bool v48; // zf
  __int64 v49; // rax
  int v50; // eax
  ULONG v51; // esi
  ULONG v52; // esi
  __int64 v53; // rcx
  _BYTE v54[32]; // [rsp+0h] [rbp-E8h] BYREF
  char v55; // [rsp+30h] [rbp-B8h]
  ULONG v56; // [rsp+34h] [rbp-B4h]
  LONGLONG v57; // [rsp+38h] [rbp-B0h]
  _QWORD *v58; // [rsp+40h] [rbp-A8h]
  LONGLONG Lbn; // [rsp+48h] [rbp-A0h] BYREF
  LONGLONG SectorCount; // [rsp+50h] [rbp-98h] BYREF
  LONGLONG Vbn[3]; // [rsp+58h] [rbp-90h] BYREF
  __int64 v62; // [rsp+78h] [rbp-70h]
  __int64 v63; // [rsp+80h] [rbp-68h]
  volatile signed __int32 *v64; // [rsp+88h] [rbp-60h]
  __int64 v65; // [rsp+98h] [rbp-50h]
  _BYTE *v66; // [rsp+A0h] [rbp-48h]
  char v69; // [rsp+100h] [rbp+18h]
  _QWORD *v70; // [rsp+108h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  v63 = a1;
  v4 = *(_QWORD *)(a1 + 96);
  v57 = v4;
  Vbn[2] = v4;
  v62 = a1 + 272;
  v5 = 0LL;
  v70 = 0LL;
  result = *(_QWORD **)(a1 + 272);
  v7 = 1831LL;
  while ( 1 )
  {
    if ( result == (_QWORD *)(a1 + 272) )
      goto LABEL_3;
    if ( *((_WORD *)result - 4) == 1831 )
      break;
    result = (_QWORD *)*result;
  }
  v5 = result - 1;
  v70 = result - 1;
LABEL_3:
  while ( 1 )
  {
    v58 = v5;
    if ( !v5 )
      return result;
    v8 = v5[10];
    Vbn[1] = v8;
    if ( !v8 )
    {
      v53 = v62;
      goto LABEL_220;
    }
    v69 = 0;
    if ( *(_QWORD *)(v8 + 168) == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
    {
      NtfsAcquireExclusiveScbEx(v3, v8, 0);
      v69 = 1;
      v2 = a2;
    }
    v64 = (volatile signed __int32 *)(v8 + 192);
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 192));
    v55 = 0;
    v9 = v5[12];
    if ( v9 == v3 || v9 == *(_QWORD *)(v3 + 136) )
    {
      v10 = v5[3];
      v11 = *(_QWORD *)(v8 + 24);
      v12 = v2;
      if ( v2 == v10 >= v11 )
      {
        v13 = *(_DWORD *)(v8 + 184);
        if ( (v13 & 0x20000) != 0 && v11 > v10 && *(_QWORD *)(v8 + 448) > v10 )
        {
          if ( (v13 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238211LL);
          *(_QWORD *)(v8 + 448) = v10;
        }
        *(_QWORD *)(v8 + 24) = v10;
        if ( (*(_DWORD *)(v8 + 184) & 8) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFFFF7);
        v14 = v5[11] & 8;
        if ( ((unsigned __int8)*((_DWORD *)v5 + 22) & (unsigned __int8)*(_DWORD *)(v8 + 184) & 8) != v14 )
          _InterlockedOr((volatile signed __int32 *)(v8 + 184), v14);
        if ( *(_DWORD *)(v8 + 436) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v8 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
          {
            if ( *(_DWORD *)(v8 + 436)
              || (v30 = *(_QWORD *)(v8 + 552)) != 0 && *(_BYTE *)(v30 + 16)
              || (v31 = *(_QWORD *)(v8 + 176), (*(_DWORD *)(v31 + 4) & 0x2000000) != 0)
              || (*(_DWORD *)(v8 + 496) & 0x4000000) != 0
              || *(_QWORD *)(v8 + 512)
              || *(_QWORD *)(v31 + 40) )
            {
              v32 = 2;
            }
            else
            {
              v32 = 1;
            }
          }
          else
          {
            v32 = 0;
          }
          *(_BYTE *)(v8 + 5) = v32;
        }
      }
      FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144);
      v15 = v5[4];
      v16 = *(_QWORD *)(v8 + 32);
      if ( a2 )
        v17 = v15 > *(_QWORD *)(v8 + 32);
      else
        v17 = v15 < v16;
      if ( !v17 )
      {
LABEL_18:
        if ( v12 != v5[5] > *(_QWORD *)(v8 + 40) )
        {
LABEL_24:
          if ( (*(_DWORD *)(v8 + 184) & 0x10) != 0 )
            *(_QWORD *)(*(_QWORD *)(v8 + 168) + 168LL) = *(_QWORD *)(v8 + 32);
          FsRtlReleaseHeaderMutex(v8 + 104, v8 + 144);
          v3 = a1;
          v4 = v57;
          goto LABEL_27;
        }
        if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2238249LL);
        v18 = *(_DWORD *)(v8 + 184);
        if ( (v18 & 0x20000) == 0 )
        {
LABEL_23:
          *(_QWORD *)(v8 + 40) = v5[5];
          v19 = *(_DWORD *)(v8 + 184);
          if ( (v19 & 0x20000) != 0 )
          {
            if ( (v19 & 0x200) != 0 && *(_QWORD *)(v8 + 448) != v5[6] && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238273LL);
            *(_QWORD *)(v8 + 448) = v5[6];
          }
          goto LABEL_24;
        }
        v40 = *(_QWORD *)(v8 + 448);
        v41 = v5[5];
        if ( v40 < v41 )
        {
          v42 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
          goto LABEL_137;
        }
        if ( *(_QWORD *)(v8 + 40) <= v41 )
          goto LABEL_23;
        if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v41 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v18 & 0x200) != 0 )
          {
            v42 = v40 == v41;
LABEL_137:
            if ( !v42 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238249LL);
          }
          v44 = v5[5];
        }
        else
        {
          v43 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v43 >= v40 )
            goto LABEL_23;
          if ( (v18 & 0x200) != 0 && v40 != v43 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238249LL);
          v44 = (v5[5] + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        }
        *(_QWORD *)(v8 + 448) = v44;
        goto LABEL_23;
      }
      v33 = *(_DWORD *)(v8 + 184);
      v34 = v5[4];
      if ( (v33 & 0x20000) != 0 && v16 < v15 )
      {
        v35 = v5[4];
        if ( v15 >= *(_QWORD *)(v8 + 448) )
          v35 = *(_QWORD *)(v8 + 448);
        if ( v35 <= *(_QWORD *)(v8 + 40) )
        {
          v5 = v70;
        }
        else
        {
          if ( (v33 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2238231LL);
          v36 = *(_DWORD *)(v8 + 184);
          if ( (v36 & 0x20000) != 0 )
          {
            v37 = *(_QWORD *)(v8 + 448);
            if ( v37 < v35 )
            {
              v38 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_117;
            }
            if ( *(_QWORD *)(v8 + 40) > v35 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v35 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v36 & 0x200) != 0 )
                {
                  v38 = v37 == v35;
LABEL_117:
                  if ( !v38 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238231LL);
                }
                *(_QWORD *)(v8 + 448) = v35;
              }
              else
              {
                v39 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v39 < v37 )
                {
                  if ( (v36 & 0x200) != 0 && v37 != v39 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238231LL);
                  *(_QWORD *)(v8 + 448) = v39;
                }
              }
            }
          }
          *(_QWORD *)(v8 + 40) = v35;
          v5 = v70;
          v34 = v70[4];
        }
      }
      *(_QWORD *)(v8 + 32) = v34;
      v55 = 1;
      goto LABEL_18;
    }
LABEL_27:
    if ( !a2 )
    {
      if ( *(_BYTE *)(v8 + 444) != 0 || (*(_BYTE *)(v8 + 496) & 1) != 0 )
        *(_QWORD *)(v8 + 448) = v5[6];
      if ( (*(_DWORD *)(v8 + 184) & 8) == 0 )
      {
        v20 = v5[8];
        if ( v20 != 0x7FFFFFFFFFFFFFFFLL && v8 != *(_QWORD *)(v4 + 48) && v8 != *(_QWORD *)(v4 + 208) )
          NtfsUnloadNtfsMcbRange((_QWORD *)(v8 + 384), v20, v5[9], 0LL, 0);
        goto LABEL_32;
      }
      NtfsUnloadNtfsMcbRange((_QWORD *)(v8 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL, 0);
      if ( *(_DWORD *)(v8 + 240) != 128 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v8 + 272) + 24LL) )
          NtfsPurgeCacheSection(v24, v8, 0LL, 0LL, 0);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 104LL) + 8LL));
        if ( *(_QWORD *)(v8 + 464) == v8 + 464 )
        {
          if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 168) + 104LL) + 8LL )
            FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144);
          *(LARGE_INTEGER *)(v8 + 24) = NtfsLarge0;
          if ( *(_BYTE *)(v8 + 444) != 0 || (*(_BYTE *)(v8 + 496) & 1) != 0 )
            *(_QWORD *)(v8 + 448) = 0LL;
          v25 = *(_DWORD *)(v8 + 184);
          if ( (v25 & 0x20000) != 0 && *(__int64 *)(v8 + 32) < 0 )
          {
            v26 = 0LL;
            if ( *(__int64 *)(v8 + 448) <= 0 )
              v26 = *(_QWORD *)(v8 + 448);
            if ( v26 > *(_QWORD *)(v8 + 40) )
            {
              if ( (v25 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2238378LL);
              v27 = *(_DWORD *)(v8 + 184);
              if ( (v27 & 0x20000) != 0 )
              {
                v28 = *(_QWORD *)(v8 + 448);
                if ( v28 < v26 )
                {
                  v29 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
                  goto LABEL_166;
                }
                if ( *(_QWORD *)(v8 + 40) > v26 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v26 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v27 & 0x200) != 0 )
                    {
                      v29 = v28 == v26;
LABEL_166:
                      if ( !v29 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238378LL);
                    }
                    *(_QWORD *)(v8 + 448) = v26;
                  }
                  else
                  {
                    v45 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v45 < v28 )
                    {
                      if ( (v27 & 0x200) != 0 && v28 != v45 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238378LL);
                      *(_QWORD *)(v8 + 448) = v45;
                    }
                    v5 = v70;
                  }
                }
              }
              *(_QWORD *)(v8 + 40) = v26;
            }
          }
          *(_QWORD *)(v8 + 32) = 0LL;
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2238379LL);
          v46 = *(_DWORD *)(v8 + 184);
          if ( (v46 & 0x20000) != 0 )
          {
            v47 = *(_QWORD *)(v8 + 448);
            if ( v47 < 0 )
            {
              v48 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_175;
            }
            if ( *(__int64 *)(v8 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v47 > 0) )
            {
              if ( (v46 & 0x200) != 0 )
              {
                v48 = v47 == 0;
LABEL_175:
                if ( !v48 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238379LL);
              }
              *(_QWORD *)(v8 + 448) = 0LL;
            }
          }
          *(_QWORD *)(v8 + 40) = 0LL;
          if ( (*(_DWORD *)(v8 + 184) & 0x220) != 0x220 )
            _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x220u);
          *(_DWORD *)(v8 + 496) |= 0x40u;
          *(_DWORD *)(v8 + 240) = 0;
          if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 168) + 104LL) + 8LL )
            FsRtlReleaseHeaderMutex(v8 + 104, v8 + 144);
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 104LL) + 8LL));
      }
LABEL_32:
      if ( (*(_DWORD *)(v8 + 496) & 0x400000) != 0 && v5[8] != 0x7FFFFFFFFFFFFFFFLL )
        NtfsPreloadAllocationInternal(v3, v8, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      v21 = v5[7];
      *(_QWORD *)(v8 + 456) = v21;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_319aa11ec52b3e5119720e5797ab9e3b_Traceguids, v8, v21);
      }
      goto LABEL_35;
    }
    if ( (*(_DWORD *)(v8 + 184) & 0x2000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x2000u);
LABEL_35:
    v66 = &v54[112];
    v65 = *(_QWORD *)(v8 + 272) + 16LL;
    if ( v55 )
    {
      v49 = *(_QWORD *)(v3 + 104);
      if ( !v49 || *(_WORD *)v49 != 6 || *(_BYTE *)(v3 + 28) != 4 || (*(_DWORD *)(v49 + 16) & 2) == 0 )
        NtfsSetBothCacheSizes(v3, (_FILE_OBJECT *)&v54[112], (struct _CC_FILE_SIZES *)(v8 + 24), v8);
    }
    if ( (*(_DWORD *)(v8 + 184) & 0x10) != 0 )
      *(_QWORD *)(*(_QWORD *)(v8 + 168) + 160LL) = *(_QWORD *)(v8 + 456);
    if ( *(_DWORD *)(v8 + 240) )
    {
      v22 = *(_DWORD *)(v8 + 496);
      if ( (v22 & 0x2000000) == 0 && (*(_BYTE *)(v3 + 28) || (*(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) & 1) == 0) )
      {
        *(_DWORD *)(v8 + 496) = v22 & 0xFFFFFFBF;
        *(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) &= ~1u;
      }
    }
    if ( a2 )
      goto LABEL_217;
    if ( (*(_DWORD *)(v8 + 184) & 0x2000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFDFFF);
    if ( (v5[11] & 0x200) == 0 && (*(_DWORD *)(v8 + 184) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFFDDF);
    v23 = *(_QWORD *)(v4 + 48);
    if ( v8 == v23 )
      goto LABEL_199;
    if ( v8 == *(_QWORD *)(v4 + 208) )
    {
      if ( v8 == v23 )
      {
LABEL_199:
        *(_BYTE *)(v8 + 680) = 0;
        v50 = *(_DWORD *)(v3 + 4);
        if ( (v50 & 0x40) != 0 )
        {
          *(_DWORD *)(v3 + 4) = v50 & 0xFFFFFFBF;
          *(_DWORD *)(v4 + 5184) &= ~2u;
          v50 = *(_DWORD *)(v63 + 4);
        }
        if ( (v50 & 0x80u) != 0 )
        {
          *(_DWORD *)(v3 + 4) = v50 & 0xFFFFFF7F;
          *(_DWORD *)(v4 + 5184) &= ~1u;
          *(_DWORD *)(v8 + 672) = 0;
        }
      }
      v51 = 0;
      v56 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 608), v51, Vbn, &Lbn, &SectorCount) )
      {
        if ( Lbn != -1 )
          NtfsRemoveNtfsMcbEntry((_QWORD *)(v8 + 384), Vbn[0], SectorCount);
        v56 = ++v51;
      }
      v52 = 0;
      v56 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 640), v52, Vbn, &Lbn, &SectorCount) )
      {
        if ( Lbn != -1 && !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v8 + 384), Vbn[0], Lbn, SectorCount, 0, 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v3, 3221225626LL, 2238624LL);
          NtfsRaiseStatusInternal(v3, -1073741670, 0, 0, 2238624LL);
        }
        v56 = ++v52;
      }
      v5 = v70;
      v4 = v57;
      goto LABEL_217;
    }
    if ( *(_DWORD *)(v8 + 240) == 160 )
      *(_BYTE *)(v8 + 710) = 0;
LABEL_217:
    _InterlockedDecrement(v64);
    if ( v69 )
      NtfsReleaseFcbEx(v3, *(_QWORD *)(v8 + 168), 0LL);
    v53 = v3 + 272;
    v7 = 1831LL;
LABEL_220:
    result = (_QWORD *)NtfsFindRollbackStructByType(v53, v7, v5);
    v5 = result;
    v70 = result;
    v2 = a2;
  }
}
