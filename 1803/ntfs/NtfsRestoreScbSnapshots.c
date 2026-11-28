/*
 * XREFs of NtfsRestoreScbSnapshots @ 0x1C001D964
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0002100 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x1C0018F60 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01F6380 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005E10 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C00060E0 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00065EC (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsFindRollbackStructByType @ 0x1C001B160 (NtfsFindRollbackStructByType.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 */

_QWORD *__fastcall NtfsRestoreScbSnapshots(__int64 a1, __int64 a2)
{
  LONGLONG v3; // r12
  _QWORD *result; // rax
  __int64 v5; // rdx
  _QWORD *v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // r15d
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  int v15; // edx
  int v16; // eax
  LONGLONG v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rsi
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
  __int64 v50; // [rsp+0h] [rbp-E8h] BYREF
  char v51; // [rsp+30h] [rbp-B8h]
  ULONG v52; // [rsp+34h] [rbp-B4h]
  LONGLONG v53; // [rsp+38h] [rbp-B0h]
  LONGLONG Lbn; // [rsp+40h] [rbp-A8h] BYREF
  LONGLONG SectorCount; // [rsp+48h] [rbp-A0h] BYREF
  LONGLONG Vbn[3]; // [rsp+50h] [rbp-98h] BYREF
  _QWORD **v57; // [rsp+70h] [rbp-78h]
  __int64 v58; // [rsp+78h] [rbp-70h]
  volatile signed __int32 *v59; // [rsp+80h] [rbp-68h]
  __int64 v60; // [rsp+90h] [rbp-58h]
  __int64 v61; // [rsp+98h] [rbp-50h]
  char v62; // [rsp+F8h] [rbp+10h]
  char v63; // [rsp+100h] [rbp+18h]
  _QWORD *v64; // [rsp+108h] [rbp+20h]

  v62 = a2;
  v58 = a1;
  v3 = *(_QWORD *)(a1 + 64);
  v53 = v3;
  Vbn[2] = v3;
  v57 = (_QWORD **)(a1 + 240);
  result = NtfsFindRollbackStructByType((_QWORD **)(a1 + 240), a2, 0LL);
  while ( 1 )
  {
    v6 = result;
    v64 = result;
    if ( !result )
      return result;
    v7 = result[10];
    Vbn[1] = v7;
    if ( v7 )
    {
      v63 = 0;
      if ( *(_QWORD *)(v7 + 168) == *(_QWORD *)(*(_QWORD *)(v3 + 48) + 168LL) )
      {
        NtfsAcquireExclusiveScbEx(a1, v7, 0);
        v63 = 1;
        LOBYTE(v5) = v62;
      }
      v59 = (volatile signed __int32 *)(v7 + 192);
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 192));
      v51 = 0;
      v8 = v6[12];
      if ( v8 == a1 || v8 == *(_QWORD *)(a1 + 104) )
      {
        v9 = v6[3];
        v10 = (unsigned __int8)v5;
        if ( (unsigned __int8)v5 == v9 >= *(_QWORD *)(v7 + 24) )
        {
          *(_QWORD *)(v7 + 24) = v9;
          _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0xFFFFFFF7);
          _InterlockedOr((volatile signed __int32 *)(v7 + 184), v6[11] & 8);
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
        v11 = v7 + 104;
        FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
        v12 = v6[4];
        v13 = *(_QWORD *)(v7 + 32);
        v14 = 0;
        if ( v62 )
          LOBYTE(v14) = v12 > v13;
        else
          LOBYTE(v14) = v12 < v13;
        if ( !v14 )
        {
LABEL_12:
          if ( v10 != v6[5] > *(_QWORD *)(v7 + 40) )
          {
LABEL_18:
            if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
              *(_QWORD *)(*(_QWORD *)(v7 + 168) + 152LL) = *(_QWORD *)(v7 + 32);
            FsRtlReleaseHeaderMutex(v11, v7 + 144);
            v3 = v53;
            goto LABEL_21;
          }
          if ( (*(_DWORD *)(v7 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237948LL);
          v15 = *(_DWORD *)(v7 + 184);
          if ( (v15 & 0x20000) == 0 )
          {
LABEL_17:
            *(_QWORD *)(v7 + 40) = v6[5];
            v16 = *(_DWORD *)(v7 + 184);
            if ( (v16 & 0x20000) != 0 )
            {
              if ( (v16 & 0x200) != 0 && *(_QWORD *)(v7 + 448) != v6[6] && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237972LL);
              *(_QWORD *)(v7 + 448) = v6[6];
            }
            goto LABEL_18;
          }
          v37 = *(_QWORD *)(v7 + 448);
          v38 = v6[5];
          if ( v37 < v38 )
          {
            v39 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
            goto LABEL_123;
          }
          if ( *(_QWORD *)(v7 + 40) <= v38 )
            goto LABEL_17;
          if ( !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v38 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v15 & 0x200) != 0 )
            {
              v39 = v37 == v38;
LABEL_123:
              if ( !v39 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237948LL);
            }
            v41 = v6[5];
          }
          else
          {
            v40 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v40 >= v37 )
              goto LABEL_17;
            if ( (v15 & 0x200) != 0 && v37 != v40 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237948LL);
            v41 = (v6[5] + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          }
          *(_QWORD *)(v7 + 448) = v41;
          goto LABEL_17;
        }
        v30 = *(_DWORD *)(v7 + 184);
        v31 = v6[4];
        if ( (v30 & 0x20000) != 0 && v13 < v12 )
        {
          v32 = v6[4];
          if ( v12 >= *(_QWORD *)(v7 + 448) )
            v32 = *(_QWORD *)(v7 + 448);
          v31 = v12;
          if ( v32 <= *(_QWORD *)(v7 + 40) )
          {
            v6 = v64;
          }
          else
          {
            if ( (v30 & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237930LL);
            v33 = *(_DWORD *)(v7 + 184);
            if ( (v33 & 0x20000) != 0 )
            {
              v34 = *(_QWORD *)(v7 + 448);
              if ( v34 < v32 )
              {
                v35 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
                goto LABEL_104;
              }
              if ( *(_QWORD *)(v7 + 40) > v32 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v32 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v33 & 0x200) != 0 )
                  {
                    v35 = v34 == v32;
LABEL_104:
                    if ( !v35 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237930LL);
                  }
                  *(_QWORD *)(v7 + 448) = v32;
                }
                else
                {
                  v36 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v36 < v34 )
                  {
                    if ( (v33 & 0x200) != 0 && v34 != v36 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2237930LL);
                    *(_QWORD *)(v7 + 448) = v36;
                  }
                  v11 = v7 + 104;
                }
              }
            }
            *(_QWORD *)(v7 + 40) = v32;
            v6 = v64;
            v31 = v64[4];
          }
        }
        *(_QWORD *)(v7 + 32) = v31;
        v51 = 1;
        goto LABEL_12;
      }
LABEL_21:
      if ( v62 )
      {
        _InterlockedOr((volatile signed __int32 *)(v7 + 184), 0x2000u);
        goto LABEL_28;
      }
      if ( *(_BYTE *)(v7 + 444) != 0 || (*(_BYTE *)(v7 + 496) & 1) != 0 )
        *(_QWORD *)(v7 + 448) = v6[6];
      if ( (*(_DWORD *)(v7 + 184) & 8) == 0 )
      {
        v17 = v6[8];
        if ( v17 != 0x7FFFFFFFFFFFFFFFLL && v7 != *(_QWORD *)(v3 + 48) && v7 != *(_QWORD *)(v3 + 200) )
          NtfsUnloadNtfsMcbRange((_QWORD *)(v7 + 384), v17, v6[9], 0, 0);
        goto LABEL_26;
      }
      NtfsUnloadNtfsMcbRange((_QWORD *)(v7 + 384), 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
      if ( *(_DWORD *)(v7 + 240) != 128 )
      {
        v21 = *(_QWORD *)(v7 + 272);
        if ( *(_QWORD *)(v21 + 24) )
          CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v21 + 16), 0LL, 0, 0);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 8LL));
        if ( *(_QWORD *)(v7 + 464) == v7 + 464 )
        {
          if ( *(_QWORD *)(v7 + 48) != *(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 8LL )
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
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2238073LL);
              v24 = *(_DWORD *)(v7 + 184);
              if ( (v24 & 0x20000) != 0 )
              {
                v25 = *(_QWORD *)(v7 + 448);
                if ( v25 < v23 )
                {
                  v26 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
                  goto LABEL_152;
                }
                if ( *(_QWORD *)(v7 + 40) > v23 )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v23 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v24 & 0x200) != 0 )
                    {
                      v26 = v25 == v23;
LABEL_152:
                      if ( !v26 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238073LL);
                    }
                    *(_QWORD *)(v7 + 448) = v23;
                  }
                  else
                  {
                    v42 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v42 < v25 )
                    {
                      if ( (v24 & 0x200) != 0 && v25 != v42 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238073LL);
                      *(_QWORD *)(v7 + 448) = v42;
                    }
                    v6 = v64;
                  }
                }
              }
              *(_QWORD *)(v7 + 40) = v23;
            }
          }
          *(_QWORD *)(v7 + 32) = 0LL;
          if ( (*(_DWORD *)(v7 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2238074LL);
          v43 = *(_DWORD *)(v7 + 184);
          if ( (v43 & 0x20000) != 0 )
          {
            v44 = *(_QWORD *)(v7 + 448);
            if ( v44 < 0 )
            {
              v45 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
              goto LABEL_161;
            }
            if ( *(__int64 *)(v7 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) || v44 > 0) )
            {
              if ( (v43 & 0x200) != 0 )
              {
                v45 = v44 == 0;
LABEL_161:
                if ( !v45 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2238074LL);
              }
              *(_QWORD *)(v7 + 448) = 0LL;
            }
          }
          *(_QWORD *)(v7 + 40) = 0LL;
          _InterlockedOr((volatile signed __int32 *)(v7 + 184), 0x220u);
          *(_DWORD *)(v7 + 496) |= 0x40u;
          *(_DWORD *)(v7 + 240) = 0;
          if ( *(_QWORD *)(v7 + 48) != *(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 8LL )
            FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 8LL));
      }
LABEL_26:
      if ( (*(_DWORD *)(v7 + 496) & 0x400000) != 0 && v6[8] != 0x7FFFFFFFFFFFFFFFLL )
        NtfsPreloadAllocation(a1, v7, 0LL, 0x7FFFFFFFFFFFFFFFLL);
      *(_QWORD *)(v7 + 456) = v6[7];
LABEL_28:
      v18 = (__int64)(&v50 + 13);
      v61 = v18;
      v60 = *(_QWORD *)(v7 + 272) + 16LL;
      if ( v51 )
      {
        v46 = *(_QWORD *)(a1 + 72);
        if ( !v46 || *(_WORD *)v46 != 6 || *(_BYTE *)(a1 + 28) != 4 || (*(_DWORD *)(v46 + 16) & 2) == 0 )
          NtfsSetBothCacheSizes(a1, v18, (unsigned __int64 *)(v7 + 24), v7);
      }
      if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
        *(_QWORD *)(*(_QWORD *)(v7 + 168) + 144LL) = *(_QWORD *)(v7 + 456);
      if ( *(_DWORD *)(v7 + 240) )
      {
        v18 = *(unsigned int *)(v7 + 496);
        if ( (v18 & 0x2000000) == 0 && (*(_BYTE *)(a1 + 28) || (*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) & 1) == 0) )
        {
          v18 = (unsigned int)v18 & 0xFFFFFFBF;
          *(_DWORD *)(v7 + 496) = v18;
          *(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) &= ~1u;
        }
      }
      v19 = (__int64)v64;
      if ( !v62 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0xFFFFDFFF);
        if ( (v64[11] & 0x200) == 0 )
          _InterlockedAnd((volatile signed __int32 *)(v7 + 184), 0xFFFFFDDF);
        v20 = *(_QWORD *)(v3 + 48);
        if ( v7 == v20 )
          goto LABEL_179;
        if ( v7 != *(_QWORD *)(v3 + 200) )
        {
          if ( *(_DWORD *)(v7 + 240) == 160 )
            *(_BYTE *)(v7 + 710) = 0;
          goto LABEL_197;
        }
        if ( v7 == v20 )
        {
LABEL_179:
          *(_BYTE *)(v7 + 680) = 0;
          v47 = *(_DWORD *)(a1 + 4);
          if ( (v47 & 0x40) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v47 & 0xFFFFFFBF;
            *(_DWORD *)(v3 + 4888) &= ~2u;
            v47 = *(_DWORD *)(v58 + 4);
          }
          if ( (v47 & 0x80u) != 0 )
          {
            *(_DWORD *)(a1 + 4) = v47 & 0xFFFFFF7F;
            *(_DWORD *)(v3 + 4888) &= ~1u;
            *(_DWORD *)(v7 + 672) = 0;
          }
        }
        v48 = 0;
        v52 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v7 + 608), v48, Vbn, &Lbn, &SectorCount) )
        {
          if ( Lbn != -1 )
            NtfsRemoveNtfsMcbEntry((_QWORD *)(v7 + 384), Vbn[0], SectorCount);
          v52 = ++v48;
        }
        v49 = 0;
        v52 = 0;
        while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v7 + 640), v49, Vbn, &Lbn, &SectorCount) )
        {
          if ( Lbn != -1 && !NtfsAddNtfsMcbEntry((_QWORD *)(v7 + 384), Vbn[0], Lbn, SectorCount, 0, 1) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2238312LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2238312LL);
          }
          v52 = ++v49;
        }
        v19 = (__int64)v64;
        v3 = v53;
      }
LABEL_197:
      _InterlockedDecrement(v59);
      if ( v63 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0LL);
      result = NtfsFindRollbackStructByType((_QWORD **)(a1 + 240), v18, v19);
      LOBYTE(v5) = v62;
    }
    else
    {
      result = NtfsFindRollbackStructByType(v57, v5, (__int64)result);
    }
  }
}
