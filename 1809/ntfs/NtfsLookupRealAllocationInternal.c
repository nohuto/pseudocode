/*
 * XREFs of NtfsLookupRealAllocationInternal @ 0x1C000DB90
 * Callers:
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00035CC (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsLookupAllocation @ 0x1C000D8A8 (NtfsLookupAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     LookupLcns @ 0x1C00D9048 (LookupLcns.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0105FFC (NtfsSetTotalAllocatedField.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsLookupLcnWorker @ 0x1C01E18D0 (NtfsLookupLcnWorker.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01E59E0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C01EDF3C (NtfsSetBitmapBitsFromScb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C020F958 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C024AE9C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0006198 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000EFC4 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireResourceShared @ 0x1C00181C0 (NtfsAcquireResourceShared.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001BB4C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_iiii @ 0x1C003E478 (WPP_SF_iiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 NtfsLookupRealAllocationInternal(__int64 a1, __int64 a2, char a3, ...)
{
  __int64 v3; // r14
  char v5; // r12
  __int64 v6; // r15
  ULONG *v7; // rsi
  bool v8; // r13
  __int64 v9; // rax
  __int64 *v10; // rdi
  unsigned __int8 v11; // dl
  __int64 v12; // rcx
  __int64 v14; // rcx
  int v15; // r9d
  __int64 v16; // r8
  char v17; // cl
  __int64 v18; // r10
  int v19; // r9d
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  __int64 v22; // r11
  __int64 v23; // r8
  _BYTE *v24; // r10
  unsigned __int8 v25; // al
  __int64 v26; // rdx
  unsigned int v27; // ecx
  char *v28; // r10
  size_t v29; // r8
  bool v30; // sf
  __int64 v31; // rax
  char v32; // al
  __int64 v33; // rdx
  unsigned __int8 v34; // di
  __int64 *v35; // rsi
  int v36; // r9d
  __int64 v37; // rcx
  __int64 v38; // rdx
  char v39; // al
  __int64 v40; // rcx
  __int64 v41; // rcx
  struct _ERESOURCE *v42; // rcx
  __int64 v43; // rcx
  LARGE_INTEGER v44; // rax
  int v45; // [rsp+68h] [rbp-178h]
  PULONG v46; // [rsp+80h] [rbp-160h]
  ULONG *v47; // [rsp+80h] [rbp-160h]
  int v48; // [rsp+88h] [rbp-158h]
  int v49; // [rsp+88h] [rbp-158h]
  char v50; // [rsp+99h] [rbp-147h]
  bool v51; // [rsp+9Ah] [rbp-146h]
  char v52; // [rsp+9Ah] [rbp-146h]
  char v53; // [rsp+9Ch] [rbp-144h]
  __int64 v54; // [rsp+A0h] [rbp-140h]
  __int64 v55; // [rsp+A8h] [rbp-138h]
  unsigned int v56; // [rsp+B0h] [rbp-130h]
  unsigned int v57; // [rsp+B0h] [rbp-130h]
  size_t v58; // [rsp+B0h] [rbp-130h]
  __int64 v59; // [rsp+B8h] [rbp-128h]
  __int64 v60; // [rsp+C0h] [rbp-120h]
  __int64 v61; // [rsp+C8h] [rbp-118h] BYREF
  __int64 v62; // [rsp+D0h] [rbp-110h]
  __int64 v63; // [rsp+D8h] [rbp-108h]
  __int64 v64; // [rsp+E0h] [rbp-100h]
  LARGE_INTEGER Interval; // [rsp+E8h] [rbp-F8h] BYREF
  size_t v66; // [rsp+F0h] [rbp-F0h]
  __int64 v67; // [rsp+F8h] [rbp-E8h]
  size_t Size; // [rsp+100h] [rbp-E0h]
  __int64 v69; // [rsp+108h] [rbp-D8h]
  __int64 v70; // [rsp+110h] [rbp-D0h]
  __int64 v71; // [rsp+118h] [rbp-C8h]
  __int64 v72; // [rsp+120h] [rbp-C0h]
  __int64 v73; // [rsp+128h] [rbp-B8h]
  void *Src; // [rsp+130h] [rbp-B0h]
  __int64 v75; // [rsp+138h] [rbp-A8h]
  __int64 v76; // [rsp+140h] [rbp-A0h]
  __int64 v77[19]; // [rsp+148h] [rbp-98h] BYREF
  __int64 v80; // [rsp+200h] [rbp+20h] BYREF
  va_list va; // [rsp+200h] [rbp+20h]
  __int64 *v82; // [rsp+208h] [rbp+28h]
  __int64 *v83; // [rsp+210h] [rbp+30h]
  __int64 v84; // [rsp+218h] [rbp+38h]
  PULONG v85; // [rsp+220h] [rbp+40h]
  va_list va1; // [rsp+228h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v80 = va_arg(va1, _QWORD);
  v82 = va_arg(va1, __int64 *);
  v83 = va_arg(va1, __int64 *);
  v84 = va_arg(va1, _QWORD);
  v85 = va_arg(va1, PULONG);
  v3 = v80;
  v63 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v5 = 0;
  v6 = v84;
  v7 = v85;
  LOBYTE(v84) = v84 || v85;
  v8 = 0;
  v50 = 0;
  v60 = 0LL;
  Interval.QuadPart = 0LL;
  v56 = 0;
  v9 = *(_QWORD *)(a1 + 104);
  v51 = *(_BYTE *)(v9 + 24) == 13 && *(_BYTE *)(v9 + 25) == 1;
  v10 = v82;
  while ( 1 )
  {
    v11 = NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, v3, (int)v10, (int)v83, 0LL, 0LL, v6, v7, v48);
    if ( v11
      || (a2 == *(_QWORD *)(v63 + 48) || a2 == *(_QWORD *)(v63 + 200))
      && (!v51 || (*(_DWORD *)(v63 + 4) & 0x100) != 0 && a1 != *(_QWORD *)(a1 + 104))
      || (*(_DWORD *)(v63 + 4) & 0x10) != 0 )
    {
      if ( v11 )
      {
        if ( *v10 == -1 )
          return 0;
      }
      else
      {
        *v83 = 0x7FFFFFFFFFFFFFFFLL - v3;
      }
      return v11;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
      break;
    if ( (unsigned __int8)NtfsAcquireResourceShared(v12, a2, 0LL) )
      goto LABEL_19;
    if ( v56 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66286LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 168), 66286LL);
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
        v44.QuadPart = -10000000LL;
      else
        v44.QuadPart = 2 * Interval.QuadPart;
    }
    else
    {
      v44.QuadPart = -100000LL;
    }
    Interval = v44;
    KeDelayExecutionThread(0, 0, &Interval);
    ++v56;
  }
  if ( *(_WORD *)a2 == 1794 )
    v14 = a2;
  else
    v14 = *(_QWORD *)(a2 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v14 + 104) + 64LL), 1u);
LABEL_19:
  v73 = 0x7FFFFFFFFFFFFFFFLL;
  memset(v77, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           (__int64)va,
                           0,
                           0LL,
                           0,
                           (__int64)v77)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66342, v15, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900010326LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66342LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66342LL);
  }
  v16 = v77[0];
  v54 = v77[0];
  v17 = *(_BYTE *)(v63 + 480);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
  {
    v64 = *(__int64 *)(a2 + 24) >> v17;
    v52 = 0;
  }
  else
  {
    v64 = *(__int64 *)(v77[0] + 40) >> v17;
    v52 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 )
  {
    ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v5 = 1;
    v16 = v54;
  }
  v62 = v70;
  while ( 2 )
  {
    v18 = *(_QWORD *)(v16 + 16);
    v72 = v18;
    v19 = v64;
    if ( v18 < 0 || (v20 = *(_QWORD *)(v16 + 24), v75 = v20, v18 - 1 > v20) || v3 < v18 )
    {
      v41 = a1;
      goto LABEL_120;
    }
    if ( v20 >= v64 )
    {
      v41 = a1;
      if ( v52 || (*(_DWORD *)(a1 + 4) & 4) == 0 )
      {
LABEL_120:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (!v41 || (*(_DWORD *)(v41 + 12) & 0x100000) == 0) )
        {
          WPP_SF_iiii(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v16, v3, v18, *(_QWORD *)(v16 + 24), v64);
        }
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66426, v19, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC70001037ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66426LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66426LL);
      }
    }
    v76 = v20;
    v73 = v18;
    if ( !NtfsDefineNtfsMcbRange(a2 + 384, v18, v20, v5) )
    {
      v8 = 1;
      if ( (_BYTE)v84 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66439LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 66439LL);
      }
    }
    v22 = v54;
    v23 = *(_QWORD *)(v54 + 16);
    v55 = v23;
    v71 = v23;
    v59 = 0LL;
    v24 = (_BYTE *)(v54 + *(unsigned __int16 *)(v54 + 32));
    v66 = (size_t)v24;
    v53 = 0;
    while ( 1 )
    {
      v25 = *v24;
      if ( !*v24 )
        break;
      v69 = v23;
      if ( v23 < 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66477, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC8000103ADLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66477LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66477LL);
      }
      v26 = v25 & 0xF;
      v57 = v25;
      v27 = v25 >> 4;
      v28 = v24 + 1;
      v66 = (size_t)v28;
      v61 = 0LL;
      if ( (unsigned int)(v26 - 1) > 7
        || v27 > 8
        || (Size = v27,
            v21 = v22 + *(unsigned int *)(v22 + 4),
            (unsigned __int64)&v28[(v25 & 0xF) + 1 + (unsigned __int64)v27] > v21)
        || (Src = &v28[v26], v28[v26 - 1] < 0) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66511, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC9000103CFLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66511LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66511LL);
      }
      memmove(&v61, v28, v25 & 0xF);
      v24 = Src;
      v66 = (size_t)Src;
      v23 = v61 + v55;
      v55 = v23;
      v71 = v23;
      v22 = v54;
      if ( v23 - 1 > *(_QWORD *)(v54 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66529, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCA000103E1LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66529LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66529LL);
      }
      if ( v57 < 0x10 )
      {
        if ( !(_BYTE)v84 )
        {
          LODWORD(v21) = v69;
          if ( v69 > v3 || v23 <= v3 )
          {
            if ( v62 == -1 )
            {
              if ( v50 )
              {
                v40 = v60;
                if ( v69 == v60 + v3 )
                {
                  v60 += v23 - v69;
                  v67 = v23 - v69 + v40;
                }
              }
            }
          }
          else
          {
            v60 = v23 - v3;
            v67 = v23 - v3;
            v62 = -1LL;
            v70 = -1LL;
            v50 = 1;
          }
        }
      }
      else
      {
        v61 = 0LL;
        v29 = Size;
        Size += (size_t)Src;
        if ( *(char *)(Size - 1) < 0 )
          v61 = -1LL;
        memmove(&v61, Src, v29);
        v24 = (_BYTE *)Size;
        v58 = Size;
        v66 = Size;
        v30 = v61 + v59 < 0;
        v31 = v61 + v59;
        v59 += v61;
        v23 = v55;
        if ( !v30 )
        {
          v21 = v55 - v69;
          if ( (_BYTE)v84 )
            goto LABEL_43;
          if ( v69 <= v3 && v55 > v3 )
          {
            v62 = v3 + v31 - v69;
            v70 = v62;
            v60 = v55 - v3;
            v67 = v55 - v3;
            v50 = 1;
            goto LABEL_61;
          }
          if ( v50 )
          {
            if ( v69 == v60 + v3 && v62 != -1 )
            {
              v31 = v59;
              if ( v59 == v60 + v62 )
              {
                v60 += v21;
                v67 = v60;
              }
              goto LABEL_43;
            }
LABEL_61:
            v31 = v59;
          }
LABEL_43:
          if ( !v8 )
          {
            v32 = NtfsAddNtfsMcbEntry(a2 + 384, v69, v31);
            v24 = (_BYTE *)v58;
            if ( v32 )
              v53 = 1;
            else
              v8 = 1;
            v23 = v55;
          }
        }
        v22 = v54;
      }
    }
    if ( !v8 && !v53 )
    {
      v8 = (unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 384, v72, -1LL) == 0;
      v23 = v55;
    }
    if ( v3 >= v23 )
    {
      v38 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v38 + 4) & 2) == 0 && a2 == *(_QWORD *)(v63 + 48) )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v5 = 0;
        v38 = *(_QWORD *)(a2 + 168);
      }
      if ( v77[5] )
      {
        LODWORD(v46) = 0;
        v39 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, (size_t)v46, (__int64)v77);
      }
      else
      {
        v39 = NtfsLookupInFileRecord(a1, v38, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)v77);
      }
      if ( v39 )
      {
        v16 = v77[0];
        v54 = v77[0];
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v63 + 48) )
        {
          ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
          v5 = 1;
          v16 = v54;
        }
        continue;
      }
    }
    break;
  }
  if ( v5 )
  {
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v5 = 0;
  }
  if ( v50 )
  {
    v33 = v62;
    *v10 = v62;
    *v83 = v60;
    if ( v33 != -1 )
      goto LABEL_57;
LABEL_92:
    v34 = 0;
  }
  else
  {
    v47 = v7;
    v35 = v83;
    if ( (unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag(
                            (int)a2 + 384,
                            v3,
                            (int)v10,
                            (int)v83,
                            0LL,
                            0LL,
                            v6,
                            v47,
                            v49) )
    {
      if ( *v10 == -1 )
        goto LABEL_92;
LABEL_57:
      v34 = 1;
    }
    else
    {
      v34 = 0;
      v37 = v55;
      if ( v55 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v63 + 472)) >> *(_BYTE *)(v63 + 480) )
      {
        v37 = 0x7FFFFFFFFFFFFFFFLL;
        v71 = 0x7FFFFFFFFFFFFFFFLL;
      }
      if ( v37 <= v3 && (a3 & 1) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66786, v36, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCB000104E2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66786LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66786LL);
      }
      *v35 = v37 - v3;
    }
  }
  if ( v8 && v72 != 0x7FFFFFFFFFFFFFFFLL )
  {
    LOBYTE(v45) = v5;
    NtfsUnloadNtfsMcbRange(a2 + 384, v72, v75, 0LL, v45);
  }
  if ( *(_WORD *)a2 == 1794 )
    v42 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v42 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v42);
  NtfsCleanupAttributeContext(v43, v77);
  return v34;
}
