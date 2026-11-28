/*
 * XREFs of NtfsRestoreScbSnapshots @ 0x1C0009978
 * Callers:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C0014320 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushVolume @ 0x1C014DF40 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0228598 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005E38 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005F8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0013C30 (NtfsAddNtfsMcbEntry.c)
 *     NtfsFindRollbackStructByType @ 0x1C00192D0 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qq @ 0x1C00405C0 (WPP_SF_qq.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C01587F0 (NtfsPurgeCacheSection.c)
 */

_QWORD *__fastcall NtfsRestoreScbSnapshots(__int64 a1, unsigned __int8 a2)
{
  unsigned __int8 v2; // r9
  __int64 v3; // r15
  LONGLONG v4; // r13
  _QWORD *v5; // r14
  _QWORD *result; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // r15d
  int v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rax
  BOOL v16; // edx
  int v17; // edx
  int v18; // eax
  LONGLONG v19; // rdx
  __int64 v20; // r8
  int v21; // edx
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ecx
  signed __int64 v25; // rsi
  int v26; // ecx
  signed __int64 v27; // rdx
  bool v28; // zf
  __int64 v29; // rax
  __int64 v30; // rcx
  char v31; // al
  int v32; // r8d
  __int64 v33; // rdx
  signed __int64 v34; // r14
  int v35; // edx
  signed __int64 v36; // rcx
  bool v37; // zf
  signed __int64 v38; // rsi
  signed __int64 v39; // r8
  signed __int64 v40; // rcx
  bool v41; // zf
  signed __int64 v42; // rcx
  unsigned __int64 v43; // rax
  signed __int64 v44; // r14
  int v45; // edx
  __int64 v46; // rcx
  bool v47; // zf
  __int64 v48; // rax
  int v49; // eax
  ULONG v50; // esi
  ULONG v51; // esi
  __int64 v52; // rcx
  _BYTE v53[32]; // [rsp+0h] [rbp-E8h] BYREF
  PLONGLONG SectorCount; // [rsp+20h] [rbp-C8h]
  __int64 v55; // [rsp+28h] [rbp-C0h]
  char v56; // [rsp+30h] [rbp-B8h]
  ULONG v57; // [rsp+34h] [rbp-B4h]
  LONGLONG v58; // [rsp+38h] [rbp-B0h]
  _QWORD *v59; // [rsp+40h] [rbp-A8h]
  LONGLONG Lbn; // [rsp+48h] [rbp-A0h] BYREF
  LONGLONG v61; // [rsp+50h] [rbp-98h] BYREF
  LONGLONG Vbn[3]; // [rsp+58h] [rbp-90h] BYREF
  __int64 v63; // [rsp+78h] [rbp-70h]
  __int64 v64; // [rsp+80h] [rbp-68h]
  volatile signed __int32 *v65; // [rsp+88h] [rbp-60h]
  __int64 v66; // [rsp+98h] [rbp-50h]
  _BYTE *v67; // [rsp+A0h] [rbp-48h]
  char v70; // [rsp+100h] [rbp+18h]
  _QWORD *v71; // [rsp+108h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  v64 = a1;
  v4 = *(_QWORD *)(a1 + 96);
  v58 = v4;
  Vbn[2] = v4;
  v63 = a1 + 272;
  v5 = 0LL;
  v71 = 0LL;
  for ( result = *(_QWORD **)(a1 + 272); ; result = (_QWORD *)*result )
  {
    if ( result == (_QWORD *)(a1 + 272) )
      goto LABEL_3;
    if ( *((_WORD *)result - 4) == 1831 )
      break;
  }
  v5 = result - 1;
  v71 = result - 1;
LABEL_3:
  while ( 1 )
  {
    v59 = v5;
    if ( !v5 )
      return result;
    v7 = v5[10];
    Vbn[1] = v7;
    if ( !v7 )
    {
      v52 = v63;
      goto LABEL_220;
    }
    v70 = 0;
    if ( *(_QWORD *)(v7 + 168) == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
    {
      NtfsAcquireExclusiveScbEx(v3, v7, 0);
      v70 = 1;
      v2 = a2;
    }
    v65 = (volatile signed __int32 *)(v7 + 192);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 192));
    v56 = 0;
    v8 = v5[12];
    if ( v8 == v3 || v8 == *(_QWORD *)(v3 + 136) )
    {
      v9 = v5[3];
      v10 = *(_QWORD *)(v7 + 24);
      v11 = v2;
      if ( v2 == v9 >= v10 )
      {
        v12 = *(_DWORD *)(v7 + 184);
        if ( (v12 & 0x20000) != 0 && v10 > v9 && *(_QWORD *)(v7 + 448) > v9 )
        {
          if ( (v12 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238211LL);
          *(_QWORD *)(v7 + 448) = v9;
        }
        *(_QWORD *)(v7 + 24) = v9;
        if ( (*(_DWORD *)(v7 + 184) & 8) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0xFFFFFFF7);
        v13 = v5[11] & 8;
        if ( ((unsigned __int8)*((_DWORD *)v5 + 22) & (unsigned __int8)*(_DWORD *)(v7 + 184) & 8) != v13 )
          _InterlockedOr((volatile signed __int32 *)(v7 + 184), v13);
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
              v31 = 2;
            }
            else
            {
              v31 = 1;
            }
          }
          else
          {
            v31 = 0;
          }
          *(_BYTE *)(v7 + 5) = v31;
        }
      }
      FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
      v14 = v5[4];
      v15 = *(_QWORD *)(v7 + 32);
      if ( a2 )
        v16 = v14 > *(_QWORD *)(v7 + 32);
      else
        v16 = v14 < v15;
      if ( !v16 )
      {
LABEL_18:
        if ( v11 != v5[5] > *(_QWORD *)(v7 + 40) )
        {
LABEL_24:
          if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
            *(_QWORD *)(*(_QWORD *)(v7 + 168) + 168LL) = *(_QWORD *)(v7 + 32);
          FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
          v3 = a1;
          v4 = v58;
          goto LABEL_27;
        }
        if ( (*(_DWORD *)(v7 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2238249LL);
        v17 = *(_DWORD *)(v7 + 184);
        if ( (v17 & 0x20000) == 0 )
        {
LABEL_23:
          *(_QWORD *)(v7 + 40) = v5[5];
          v18 = *(_DWORD *)(v7 + 184);
          if ( (v18 & 0x20000) != 0 )
          {
            if ( (v18 & 0x200) != 0 && *(_QWORD *)(v7 + 448) != v5[6] && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238273LL);
            *(_QWORD *)(v7 + 448) = v5[6];
          }
          goto LABEL_24;
        }
        v39 = *(_QWORD *)(v7 + 448);
        v40 = v5[5];
        if ( v39 < v40 )
        {
          v41 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
          goto LABEL_137;
        }
        if ( *(_QWORD *)(v7 + 40) <= v40 )
          goto LABEL_23;
        if ( !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v40 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v17 & 0x200) != 0 )
          {
            v41 = v39 == v40;
LABEL_137:
            if ( !v41 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238249LL);
          }
          v43 = v5[5];
        }
        else
        {
          v42 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v42 >= v39 )
            goto LABEL_23;
          if ( (v17 & 0x200) != 0 && v39 != v42 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238249LL);
          v43 = (v5[5] + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        }
        *(_QWORD *)(v7 + 448) = v43;
        goto LABEL_23;
      }
      v32 = *(_DWORD *)(v7 + 184);
      v33 = v5[4];
      if ( (v32 & 0x20000) != 0 && v15 < v14 )
      {
        v34 = v5[4];
        if ( v14 >= *(_QWORD *)(v7 + 448) )
          v34 = *(_QWORD *)(v7 + 448);
        if ( v34 <= *(_QWORD *)(v7 + 40) )
        {
          v5 = v71;
        }
        else
        {
          if ( (v32 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2238231LL);
          v35 = *(_DWORD *)(v7 + 184);
          if ( (v35 & 0x20000) != 0 )
          {
            v36 = *(_QWORD *)(v7 + 448);
            if ( v36 < v34 )
            {
              v37 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
              goto LABEL_117;
            }
            if ( *(_QWORD *)(v7 + 40) > v34 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v34 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v35 & 0x200) != 0 )
                {
                  v37 = v36 == v34;
LABEL_117:
                  if ( !v37 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238231LL);
                }
                *(_QWORD *)(v7 + 448) = v34;
              }
              else
              {
                v38 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v38 < v36 )
                {
                  if ( (v35 & 0x200) != 0 && v36 != v38 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238231LL);
                  *(_QWORD *)(v7 + 448) = v38;
                }
              }
            }
          }
          *(_QWORD *)(v7 + 40) = v34;
          v5 = v71;
          v33 = v71[4];
        }
      }
      *(_QWORD *)(v7 + 32) = v33;
      v56 = 1;
      goto LABEL_18;
    }
LABEL_27:
    if ( !a2 )
    {
      if ( *(_BYTE *)(v7 + 444) != 0 || (*(_BYTE *)(v7 + 496) & 1) != 0 )
        *(_QWORD *)(v7 + 448) = v5[6];
      if ( (*(_DWORD *)(v7 + 184) & 8) == 0 )
      {
        v19 = v5[8];
        if ( v19 != 0x7FFFFFFFFFFFFFFFLL && v7 != *(_QWORD *)(v4 + 48) && v7 != *(_QWORD *)(v4 + 208) )
          NtfsUnloadNtfsMcbRange((_QWORD *)(v7 + 384), v19, v5[9], 0, 0);
        goto LABEL_32;
      }
      NtfsUnloadNtfsMcbRange((_QWORD *)(v7 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
      if ( *(_DWORD *)(v7 + 240) != 128 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v7 + 272) + 24LL) )
          NtfsPurgeCacheSection(v23, v7, 0LL, 0LL, 0);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 8LL));
        if ( *(_QWORD *)(v7 + 464) == v7 + 464 )
        {
          if ( *(_QWORD *)(v7 + 48) != *(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 8LL )
            FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
          *(LARGE_INTEGER *)(v7 + 24) = NtfsLarge0;
          if ( *(_BYTE *)(v7 + 444) != 0 || (*(_BYTE *)(v7 + 496) & 1) != 0 )
            *(_QWORD *)(v7 + 448) = 0LL;
          v24 = *(_DWORD *)(v7 + 184);
          if ( (v24 & 0x20000) != 0 && *(__int64 *)(v7 + 32) < 0 )
          {
            v25 = 0LL;
            if ( *(__int64 *)(v7 + 448) <= 0 )
              v25 = *(_QWORD *)(v7 + 448);
            if ( v25 > *(_QWORD *)(v7 + 40) )
            {
              if ( (v24 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2238378LL);
              v26 = *(_DWORD *)(v7 + 184);
              if ( (v26 & 0x20000) != 0 )
              {
                v27 = *(_QWORD *)(v7 + 448);
                if ( v27 < v25 )
                {
                  v28 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
                  goto LABEL_166;
                }
                if ( *(_QWORD *)(v7 + 40) > v25 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v25 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v26 & 0x200) != 0 )
                    {
                      v28 = v27 == v25;
LABEL_166:
                      if ( !v28 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238378LL);
                    }
                    *(_QWORD *)(v7 + 448) = v25;
                  }
                  else
                  {
                    v44 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v44 < v27 )
                    {
                      if ( (v26 & 0x200) != 0 && v27 != v44 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238378LL);
                      *(_QWORD *)(v7 + 448) = v44;
                    }
                    v5 = v71;
                  }
                }
              }
              *(_QWORD *)(v7 + 40) = v25;
            }
          }
          *(_QWORD *)(v7 + 32) = 0LL;
          if ( (*(_DWORD *)(v7 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2238379LL);
          v45 = *(_DWORD *)(v7 + 184);
          if ( (v45 & 0x20000) != 0 )
          {
            v46 = *(_QWORD *)(v7 + 448);
            if ( v46 < 0 )
            {
              v47 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
              goto LABEL_175;
            }
            if ( *(__int64 *)(v7 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v46 > 0) )
            {
              if ( (v45 & 0x200) != 0 )
              {
                v47 = v46 == 0;
LABEL_175:
                if ( !v47 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238379LL);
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
LABEL_32:
      if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 && v5[8] != 0x7FFFFFFFFFFFFFFFLL )
        NtfsPreloadAllocationInternal(v3, v7, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      v20 = v5[7];
      *(_QWORD *)(v7 + 456) = v20;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_1f2ae2c5482d3440c096acf84a408b90_Traceguids, v7, v20);
      }
      goto LABEL_35;
    }
    if ( (*(_DWORD *)(v7 + 184) & 0x2000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v7 + 184), 0x2000u);
LABEL_35:
    v67 = &v53[112];
    v66 = *(_QWORD *)(v7 + 272) + 16LL;
    if ( v56 )
    {
      v48 = *(_QWORD *)(v3 + 104);
      if ( !v48 || *(_WORD *)v48 != 6 || *(_BYTE *)(v3 + 24) != 4 || (*(_DWORD *)(v48 + 16) & 2) == 0 )
        NtfsSetBothCacheSizes(v3, (_FILE_OBJECT *)&v53[112], (struct _CC_FILE_SIZES *)(v7 + 24), v7);
    }
    if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
      *(_QWORD *)(*(_QWORD *)(v7 + 168) + 160LL) = *(_QWORD *)(v7 + 456);
    if ( *(_DWORD *)(v7 + 240) )
    {
      v21 = *(_DWORD *)(v7 + 496);
      if ( (v21 & 0x2000000) == 0 && (*(_BYTE *)(v3 + 24) || (*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) & 1) == 0) )
      {
        *(_DWORD *)(v7 + 496) = v21 & 0xFFFFFFBF;
        *(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) &= ~1u;
      }
    }
    if ( a2 )
      goto LABEL_217;
    if ( (*(_DWORD *)(v7 + 184) & 0x2000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0xFFFFDFFF);
    if ( (v5[11] & 0x200) == 0 && (*(_DWORD *)(v7 + 184) & 0x220) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0xFFFFFDDF);
    v22 = *(_QWORD *)(v4 + 48);
    if ( v7 == v22 )
      goto LABEL_199;
    if ( v7 == *(_QWORD *)(v4 + 208) )
    {
      if ( v7 == v22 )
      {
LABEL_199:
        *(_BYTE *)(v7 + 680) = 0;
        v49 = *(_DWORD *)(v3 + 4);
        if ( (v49 & 0x40) != 0 )
        {
          *(_DWORD *)(v3 + 4) = v49 & 0xFFFFFFBF;
          *(_DWORD *)(v4 + 5184) &= ~2u;
          v49 = *(_DWORD *)(v64 + 4);
        }
        if ( (v49 & 0x80u) != 0 )
        {
          *(_DWORD *)(v3 + 4) = v49 & 0xFFFFFF7F;
          *(_DWORD *)(v4 + 5184) &= ~1u;
          *(_DWORD *)(v7 + 672) = 0;
        }
      }
      v50 = 0;
      v57 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v7 + 608), v50, Vbn, &Lbn, &v61) )
      {
        if ( Lbn != -1 )
          NtfsRemoveNtfsMcbEntry((_QWORD *)(v7 + 384), Vbn[0], v61);
        v57 = ++v50;
      }
      v51 = 0;
      v57 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v7 + 640), v51, Vbn, &Lbn, &v61) )
      {
        if ( Lbn != -1 )
        {
          LOBYTE(v55) = 1;
          LOBYTE(SectorCount) = 0;
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v7 + 384, Vbn[0], Lbn, v61, (_DWORD)SectorCount, v55) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v3, 3221225626LL, 2238624LL);
            NtfsRaiseStatusInternal(v3, -1073741670, 0, 0, 2238624LL);
          }
        }
        v57 = ++v51;
      }
      v5 = v71;
      v4 = v58;
      goto LABEL_217;
    }
    if ( *(_DWORD *)(v7 + 240) == 160 )
      *(_BYTE *)(v7 + 710) = 0;
LABEL_217:
    _InterlockedDecrement(v65);
    if ( v70 )
      NtfsReleaseFcbEx(v3, *(_QWORD *)(v7 + 168), 0LL);
    v52 = v3 + 272;
LABEL_220:
    result = (_QWORD *)NtfsFindRollbackStructByType(v52, 1831LL, v5);
    v5 = result;
    v71 = result;
    v2 = a2;
  }
}
