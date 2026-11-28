/*
 * XREFs of NtfsLookupRealAllocationInternal @ 0x1C00130A0
 * Callers:
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C000CD70 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsLookupAllocation @ 0x1C0012DB0 (NtfsLookupAllocation.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CAA60 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00FAF28 (NtfsSetTotalAllocatedField.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsPreloadAllocationInternal @ 0x1C011FD34 (NtfsPreloadAllocationInternal.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C01A4CC0 (NtfsSetupUsnJournal.c)
 *     NtfsLookupLcnWorker @ 0x1C0219E00 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0225978 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0245D68 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C0281EA0 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C000649C (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0008B00 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013F10 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00145E0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0014D34 (NtfsDefineNtfsMcbRange.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     WPP_SF_iiii @ 0x1C00425F4 (WPP_SF_iiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D97C0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 NtfsLookupRealAllocationInternal(__int64 a1, __int64 a2, char a3, ...)
{
  int v3; // r10d
  unsigned __int8 v6; // r15
  __int64 v7; // r14
  ULONG *v8; // rsi
  bool v9; // r12
  __int64 v10; // rax
  int v11; // eax
  __int64 *v12; // rdi
  unsigned __int8 v13; // dl
  __int64 v14; // rcx
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // r10
  LONGLONG v21; // rcx
  int v22; // r9d
  unsigned __int64 v23; // r9
  __int64 v24; // r10
  __int64 v25; // r8
  unsigned __int8 *v26; // rdx
  unsigned int v27; // eax
  size_t v28; // r8
  __int64 v29; // rcx
  char *v30; // rdx
  size_t v31; // r8
  bool v32; // sf
  char v33; // al
  int v34; // edx
  __int64 v35; // rcx
  bool v36; // di
  unsigned __int64 *v37; // rsi
  int v38; // r9d
  __int64 v39; // rcx
  __int64 v40; // rdx
  char v41; // al
  unsigned __int64 v42; // rcx
  struct _ERESOURCE *v43; // rcx
  __int64 v44; // rcx
  LARGE_INTEGER v45; // rax
  PULONG v46; // [rsp+80h] [rbp-160h]
  ULONG *v47; // [rsp+80h] [rbp-160h]
  bool v48; // [rsp+99h] [rbp-147h]
  char v49; // [rsp+99h] [rbp-147h]
  char v50; // [rsp+9Bh] [rbp-145h]
  __int64 v51; // [rsp+A0h] [rbp-140h]
  __int64 v52; // [rsp+A8h] [rbp-138h]
  unsigned int v53; // [rsp+B0h] [rbp-130h]
  unsigned int v54; // [rsp+B0h] [rbp-130h]
  size_t v55; // [rsp+B0h] [rbp-130h]
  __int64 v56; // [rsp+B8h] [rbp-128h] BYREF
  unsigned __int64 v57; // [rsp+C0h] [rbp-120h]
  __int64 v58; // [rsp+C8h] [rbp-118h]
  __int64 v59; // [rsp+D0h] [rbp-110h]
  __int64 v60; // [rsp+D8h] [rbp-108h]
  size_t v61; // [rsp+E0h] [rbp-100h]
  __int64 v62; // [rsp+E8h] [rbp-F8h]
  LARGE_INTEGER Interval; // [rsp+F0h] [rbp-F0h] BYREF
  unsigned __int64 v64; // [rsp+F8h] [rbp-E8h]
  size_t Size; // [rsp+100h] [rbp-E0h]
  __int64 v66; // [rsp+108h] [rbp-D8h]
  __int64 v67; // [rsp+110h] [rbp-D0h]
  LONGLONG v68; // [rsp+118h] [rbp-C8h]
  __int64 v69; // [rsp+120h] [rbp-C0h]
  LONGLONG v70; // [rsp+128h] [rbp-B8h]
  void *Src; // [rsp+130h] [rbp-B0h]
  __int64 v72; // [rsp+138h] [rbp-A8h]
  LONGLONG v73; // [rsp+140h] [rbp-A0h]
  _OWORD v74[2]; // [rsp+148h] [rbp-98h] BYREF
  __int128 v75; // [rsp+168h] [rbp-78h]
  __int128 v76; // [rsp+178h] [rbp-68h]
  __int128 v77; // [rsp+188h] [rbp-58h]
  __int64 v78; // [rsp+198h] [rbp-48h]
  char v79; // [rsp+1E8h] [rbp+8h]
  __int64 v81; // [rsp+200h] [rbp+20h] BYREF
  va_list va; // [rsp+200h] [rbp+20h]
  __int64 *v83; // [rsp+208h] [rbp+28h]
  unsigned __int64 *v84; // [rsp+210h] [rbp+30h]
  __int64 v85; // [rsp+218h] [rbp+38h]
  PULONG v86; // [rsp+220h] [rbp+40h]
  va_list va1; // [rsp+228h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v81 = va_arg(va1, _QWORD);
  v83 = va_arg(va1, __int64 *);
  v84 = va_arg(va1, unsigned __int64 *);
  v85 = va_arg(va1, _QWORD);
  v86 = va_arg(va1, PULONG);
  v3 = v81;
  memset(v74, 0, sizeof(v74));
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v70 = 0LL;
  v60 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v6 = 0;
  v7 = v85;
  v8 = v86;
  LOBYTE(v85) = v85 || v86;
  v9 = 0;
  v79 = 0;
  v59 = 0LL;
  v57 = 0LL;
  Interval.QuadPart = 0LL;
  v53 = 0;
  v10 = *(_QWORD *)(a1 + 136);
  v48 = *(_BYTE *)(v10 + 28) == 13 && *(_BYTE *)(v10 + 29) == 1;
  v11 = a2 + 384;
  v12 = v83;
  while ( 1 )
  {
    v13 = NtfsLookupNtfsMcbEntryWithSyncFlag(v11, v3, (int)v12, (int)v84, 0LL, 0LL, v7, v8);
    if ( v13
      || (a2 == *(_QWORD *)(v60 + 48) || a2 == *(_QWORD *)(v60 + 208))
      && (!v48 || (*(_DWORD *)(v60 + 4) & 0x100) != 0 && a1 != *(_QWORD *)(a1 + 136))
      || (*(_DWORD *)(v60 + 4) & 0x10) != 0 )
    {
      if ( v13 )
      {
        if ( *v12 == -1 )
          return 0;
      }
      else
      {
        *v84 = 0x7FFFFFFFFFFFFFFFLL - v81;
      }
      return v13;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
      break;
    if ( NtfsAcquireResourceShared(v14, a2, 0) )
      goto LABEL_21;
    if ( v53 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66257LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 168), 66257LL);
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
        v45.QuadPart = -10000000LL;
      else
        v45.QuadPart = 2 * Interval.QuadPart;
    }
    else
    {
      v45.QuadPart = -100000LL;
    }
    Interval = v45;
    KeDelayExecutionThread(0, 0, &Interval);
    ++v53;
    v3 = v81;
    v11 = a2 + 384;
  }
  if ( *(_WORD *)a2 == 1794 )
    v16 = a2;
  else
    v16 = *(_QWORD *)(a2 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL), 1u);
LABEL_21:
  v69 = 0x7FFFFFFFFFFFFFFFLL;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           (__int64)va,
                           0,
                           0LL,
                           0,
                           (unsigned int)v74)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66313, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900010309LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66313LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66313LL);
  }
  v18 = *(_QWORD *)&v74[0];
  v52 = *(_QWORD *)&v74[0];
  v19 = *(_BYTE *)(v60 + 488);
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
  {
    v62 = *(__int64 *)(a2 + 24) >> v19;
    v49 = 0;
  }
  else
  {
    v62 = *(__int64 *)(*(_QWORD *)&v74[0] + 40LL) >> v19;
    v49 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 )
  {
    ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v6 = 1;
    v18 = v52;
  }
  while ( 2 )
  {
    v58 = 0LL;
    v56 = 0LL;
    v61 = 0LL;
    v20 = *(_QWORD *)(v18 + 16);
    v68 = v20;
    if ( v20 < 0 || (v21 = *(_QWORD *)(v18 + 24), v73 = v21, v20 - 1 > v21) )
    {
      v22 = v81;
LABEL_122:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_iiii(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66397, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC70001035DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66397LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66397LL);
    }
    v22 = v81;
    if ( v81 < v20 || v21 >= v62 && (v49 || (*(_DWORD *)(a1 + 4) & 4) == 0) )
      goto LABEL_122;
    v70 = v21;
    v69 = v20;
    if ( !(unsigned __int8)NtfsDefineNtfsMcbRange(a2 + 384, v20, v21, v6) )
    {
      v9 = 1;
      if ( (_BYTE)v85 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66410LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 66410LL);
      }
    }
    v24 = v52;
    v25 = *(_QWORD *)(v52 + 16);
    v51 = v25;
    v67 = v25;
    v58 = 0LL;
    v26 = (unsigned __int8 *)(v52 + *(unsigned __int16 *)(v52 + 32));
    v61 = (size_t)v26;
    v50 = 0;
    while ( 1 )
    {
      v27 = *v26;
      if ( !(_BYTE)v27 )
        break;
      v66 = v25;
      if ( v25 < 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66448, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC800010390LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66448LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66448LL);
      }
      v28 = v27 & 0xF;
      v29 = v27 >> 4;
      v54 = v27 >> 4;
      v30 = (char *)(v26 + 1);
      v61 = (size_t)v30;
      v56 = 0LL;
      if ( (unsigned int)(v28 - 1) > 7
        || (unsigned int)v29 > 8
        || (Size = v27 >> 4, v23 = v24 + *(unsigned int *)(v24 + 4), (unsigned __int64)&v30[v28 + 1 + v29] > v23)
        || (Src = &v30[v28], v30[v28 - 1] < 0) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66482, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC9000103B2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66482LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66482LL);
      }
      memmove(&v56, v30, v28);
      v26 = (unsigned __int8 *)Src;
      v61 = (size_t)Src;
      v25 = v56 + v51;
      v51 = v25;
      v67 = v25;
      v24 = v52;
      if ( v25 - 1 > *(_QWORD *)(v52 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66500, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCA000103C4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66500LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66500LL);
      }
      if ( v54 )
      {
        v56 = 0LL;
        v31 = Size;
        Size += (size_t)Src;
        if ( *(char *)(Size - 1) < 0 )
          v56 = -1LL;
        memmove(&v56, Src, v31);
        v26 = (unsigned __int8 *)Size;
        v55 = Size;
        v61 = Size;
        v32 = v56 + v58 < 0;
        v58 += v56;
        v25 = v51;
        if ( !v32 )
        {
          if ( (_BYTE)v85 )
            goto LABEL_44;
          if ( v66 <= v81 && v51 > v81 )
          {
            v59 = v81 + v58 - v66;
            v72 = v59;
            LODWORD(v23) = v51 - v81;
            v57 = v51 - v81;
            v64 = v51 - v81;
            v79 = 1;
            goto LABEL_61;
          }
          if ( v79 )
          {
            LODWORD(v23) = v57;
            if ( v66 == v57 + v81 )
            {
              if ( v59 == -1 )
              {
                v25 = v51;
              }
              else if ( v58 == v57 + v59 )
              {
                v23 = v51 - v66 + v57;
                v57 = v23;
                v64 = v23;
                v25 = v51;
              }
              else
              {
LABEL_61:
                v25 = v51;
              }
            }
          }
LABEL_44:
          if ( !v9 )
          {
            v33 = NtfsAddNtfsMcbEntry(a2 + 384, v66, v58);
            v26 = (unsigned __int8 *)v55;
            if ( v33 )
              v50 = 1;
            else
              v9 = 1;
            v25 = v51;
          }
        }
        v24 = v52;
      }
      else if ( !(_BYTE)v85 )
      {
        LODWORD(v23) = v66;
        if ( v25 <= v81 || v66 > v81 )
        {
          if ( v79 )
          {
            if ( v59 == -1 )
            {
              v42 = v57;
              if ( v66 == v57 + v81 )
              {
                v57 += v25 - v66;
                v64 = v25 - v66 + v42;
              }
            }
          }
        }
        else
        {
          v57 = v25 - v81;
          v64 = v25 - v81;
          v59 = -1LL;
          v72 = -1LL;
          v79 = 1;
        }
      }
    }
    if ( !v9 && !v50 )
    {
      v9 = (unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 384, v68, -1LL) == 0;
      v25 = v51;
    }
    v34 = v81;
    if ( v81 >= v25 )
    {
      v40 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v40 + 4) & 2) == 0 && a2 == *(_QWORD *)(v60 + 48) )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 0;
        v40 = *(_QWORD *)(a2 + 168);
      }
      if ( *((_QWORD *)&v75 + 1) )
      {
        LODWORD(v46) = 0;
        v41 = NtfsLookupExternalAttribute(
                a1,
                v40,
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                0LL,
                0,
                0LL,
                (size_t)v46,
                (__int64)v74);
      }
      else
      {
        v41 = NtfsLookupInFileRecord(a1, v40, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (unsigned int)v74);
      }
      if ( !v41 )
      {
        v34 = v81;
        break;
      }
      v18 = *(_QWORD *)&v74[0];
      v52 = *(_QWORD *)&v74[0];
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v60 + 48) )
      {
        ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 1;
        v18 = v52;
      }
      continue;
    }
    break;
  }
  if ( v6 )
  {
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v6 = 0;
    v34 = v81;
  }
  if ( v79 )
  {
    v35 = v59;
    *v12 = v59;
    *v84 = v57;
    v36 = v35 != -1;
  }
  else
  {
    v47 = v8;
    v37 = v84;
    if ( (unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, v34, (int)v12, (int)v84, 0LL, 0LL, v7, v47) )
    {
      v36 = *v12 != -1;
    }
    else
    {
      v36 = 0;
      v39 = v51;
      if ( v51 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v60 + 480)) >> *(_BYTE *)(v60 + 488) )
      {
        v39 = 0x7FFFFFFFFFFFFFFFLL;
        v67 = 0x7FFFFFFFFFFFFFFFLL;
      }
      if ( v39 <= v81 && (a3 & 1) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66772, v38, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCB000104D4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66772LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66772LL);
      }
      *v37 = v39 - v81;
    }
  }
  if ( v9 && v68 != 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v68, v73, 0, v6);
  if ( *(_WORD *)a2 == 1794 )
    v43 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v43 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v43);
  NtfsCleanupAttributeContext(v44, v74);
  return v36;
}
