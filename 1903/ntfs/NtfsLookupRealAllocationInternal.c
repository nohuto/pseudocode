/*
 * XREFs of NtfsLookupRealAllocationInternal @ 0x1C0012700
 * Callers:
 *     NtfsLookupAllocation @ 0x1C001241C (NtfsLookupAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0023F24 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     LookupLcns @ 0x1C00C8060 (LookupLcns.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0125DE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsLookupLcnWorker @ 0x1C01F4520 (NtfsLookupLcnWorker.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01F89B0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0200E5C (NtfsSetBitmapBitsFromScb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021C564 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C0256914 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsDefineNtfsMcbRange @ 0x1C0004AB8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005F8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0013C30 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireResourceShared @ 0x1C00159F8 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_iiii @ 0x1C0040550 (WPP_SF_iiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 NtfsLookupRealAllocationInternal(__int64 a1, __int64 a2, char a3, ...)
{
  __int64 v3; // r14
  char v6; // r13
  __int64 v7; // r15
  __int64 v8; // rsi
  char v9; // r12
  __int64 v10; // rax
  __int64 *v11; // rdi
  unsigned __int8 v12; // dl
  __int64 v13; // rcx
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v17; // r8
  char v18; // cl
  __int64 v19; // r10
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  __int64 v23; // r10
  __int64 v24; // r8
  _BYTE *v25; // rdx
  unsigned __int8 v26; // al
  size_t v27; // r8
  unsigned int v28; // ecx
  char *v29; // rdx
  size_t v30; // r8
  bool v31; // sf
  __int64 v32; // r11
  char v33; // al
  char v34; // al
  __int64 v35; // rdx
  char v36; // al
  __int64 *v37; // rsi
  char v38; // al
  int v39; // r9d
  __int64 v40; // r8
  unsigned __int8 v41; // di
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  struct _ERESOURCE *v46; // rcx
  __int64 v47; // rcx
  int v48; // [rsp+68h] [rbp-178h]
  int v49; // [rsp+70h] [rbp-170h]
  PULONG v50; // [rsp+80h] [rbp-160h]
  ULONG *v51; // [rsp+80h] [rbp-160h]
  __int64 v52; // [rsp+88h] [rbp-158h]
  __int64 v53; // [rsp+88h] [rbp-158h]
  char v54; // [rsp+99h] [rbp-147h]
  bool v55; // [rsp+9Ah] [rbp-146h]
  char v56; // [rsp+9Ch] [rbp-144h]
  __int64 v57; // [rsp+A0h] [rbp-140h]
  __int64 v58; // [rsp+A8h] [rbp-138h]
  unsigned int v59; // [rsp+B0h] [rbp-130h]
  unsigned int v60; // [rsp+B0h] [rbp-130h]
  size_t v61; // [rsp+B0h] [rbp-130h]
  __int64 v62; // [rsp+B8h] [rbp-128h]
  __int64 v63; // [rsp+C0h] [rbp-120h] BYREF
  __int64 v64; // [rsp+C8h] [rbp-118h]
  LARGE_INTEGER Interval; // [rsp+D0h] [rbp-110h] BYREF
  __int64 v66; // [rsp+D8h] [rbp-108h]
  __int64 v67; // [rsp+E0h] [rbp-100h]
  size_t v68; // [rsp+E8h] [rbp-F8h]
  __int64 v69; // [rsp+F0h] [rbp-F0h]
  size_t Size; // [rsp+F8h] [rbp-E8h]
  __int64 v71; // [rsp+100h] [rbp-E0h]
  __int64 v72; // [rsp+108h] [rbp-D8h]
  __int64 v73; // [rsp+110h] [rbp-D0h]
  __int64 v74; // [rsp+118h] [rbp-C8h]
  LONGLONG v75; // [rsp+120h] [rbp-C0h]
  __int64 v76; // [rsp+128h] [rbp-B8h]
  void *Src; // [rsp+130h] [rbp-B0h]
  LONGLONG v78; // [rsp+138h] [rbp-A8h]
  __int64 v79; // [rsp+140h] [rbp-A0h]
  __int64 v80[19]; // [rsp+148h] [rbp-98h] BYREF
  __int64 v83; // [rsp+200h] [rbp+20h] BYREF
  va_list va; // [rsp+200h] [rbp+20h]
  __int64 *v85; // [rsp+208h] [rbp+28h]
  __int64 *v86; // [rsp+210h] [rbp+30h]
  __int64 v87; // [rsp+218h] [rbp+38h]
  PULONG v88; // [rsp+220h] [rbp+40h]
  va_list va1; // [rsp+228h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v83 = va_arg(va1, _QWORD);
  v85 = va_arg(va1, __int64 *);
  v86 = va_arg(va1, __int64 *);
  v87 = va_arg(va1, _QWORD);
  v88 = va_arg(va1, PULONG);
  v3 = v83;
  memset(v80, 0, 0x58uLL);
  v64 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v6 = 0;
  v7 = v87;
  v8 = (__int64)v88;
  LOBYTE(v87) = v87 || v88;
  v9 = 0;
  v54 = 0;
  v62 = 0LL;
  Interval.QuadPart = 0LL;
  v59 = 0;
  v10 = *(_QWORD *)(a1 + 136);
  v55 = *(_BYTE *)(v10 + 24) == 13 && *(_BYTE *)(v10 + 25) == 1;
  v11 = v85;
  while ( 1 )
  {
    v12 = NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, v3, (int)v11, (int)v86, 0LL, 0LL, v7, (PULONG)v8, v52);
    if ( v12
      || (a2 == *(_QWORD *)(v64 + 48) || a2 == *(_QWORD *)(v64 + 208))
      && (!v55 || (*(_DWORD *)(v64 + 4) & 0x100) != 0 && a1 != *(_QWORD *)(a1 + 136))
      || (*(_DWORD *)(v64 + 4) & 0x10) != 0 )
    {
      if ( v12 )
      {
        if ( *v11 == -1 )
          return 0;
      }
      else
      {
        *v86 = 0x7FFFFFFFFFFFFFFFLL - v3;
      }
      return v12;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
      break;
    if ( (unsigned __int8)NtfsAcquireResourceShared(v13, a2, 0LL) )
      goto LABEL_19;
    if ( v59 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66286LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 168), 66286LL);
      __debugbreak();
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
        Interval.QuadPart = -10000000LL;
      else
        Interval.QuadPart *= 2LL;
    }
    else
    {
      Interval.QuadPart = -100000LL;
    }
    KeDelayExecutionThread(0, 0, &Interval);
    ++v59;
  }
  if ( *(_WORD *)a2 == 1794 )
    v15 = a2;
  else
    v15 = *(_QWORD *)(a2 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v15 + 104) + 64LL), 1u);
LABEL_19:
  v76 = 0x7FFFFFFFFFFFFFFFLL;
  memset(v80, 0, 0x58uLL);
  LODWORD(v52) = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(a2 + 168),
                          (PCUNICODE_STRING)(a2 + 248),
                          (__int64)va,
                          0,
                          0LL,
                          v52,
                          (__int64)v80)
    || (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    v17 = v80[0];
    v57 = v80[0];
    v18 = *(_BYTE *)(v64 + 488);
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
    {
      v67 = *(__int64 *)(a2 + 24) >> v18;
      v55 = 0;
    }
    else
    {
      v67 = *(__int64 *)(v80[0] + 40) >> v18;
      v55 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 )
    {
      ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v6 = 1;
      v17 = v57;
    }
    v66 = v73;
    goto LABEL_25;
  }
  v8 = 0xA900010326LL;
  v11 = (__int64 *)a1;
  NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66342, v16, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
  NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900010326LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66342LL);
  NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66342LL);
LABEL_93:
  v45 = a1;
  if ( !v55 && (*(_DWORD *)(a1 + 4) & 4) != 0 )
  {
    while ( 1 )
    {
      v79 = v21;
      v76 = v19;
      if ( NtfsDefineNtfsMcbRange(a2 + 384, v19, v21, v6) || (v9 = 1, !(_BYTE)v87) )
      {
        v23 = v57;
        v24 = *(_QWORD *)(v57 + 16);
        v58 = v24;
        v74 = v24;
        v71 = 0LL;
        v25 = (_BYTE *)(v57 + *(unsigned __int16 *)(v57 + 32));
        v68 = (size_t)v25;
        v56 = 0;
        goto LABEL_31;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66439LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 66439LL);
LABEL_100:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66477, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC8000103ADLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66477LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66477LL);
LABEL_103:
      v8 = 0xCA000103E1LL;
      v11 = (__int64 *)a1;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66529, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCA000103E1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66529LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66529LL);
LABEL_106:
      v9 = 1;
LABEL_46:
      v24 = v58;
LABEL_47:
      v23 = v57;
LABEL_31:
      while ( 1 )
      {
        v26 = *v25;
        if ( !*v25 )
          break;
        v72 = v24;
        if ( v24 < 0 )
          goto LABEL_100;
        v27 = v26 & 0xF;
        v60 = v26;
        v28 = v26 >> 4;
        v29 = v25 + 1;
        v68 = (size_t)v29;
        v63 = 0LL;
        if ( (unsigned int)(v27 - 1) > 7
          || v28 > 8
          || (Size = v28, v22 = v23 + *(unsigned int *)(v23 + 4), (unsigned __int64)&v29[v27 + 1 + v28] > v22)
          || (Src = &v29[v27], v29[v27 - 1] < 0) )
        {
          v8 = 0xC9000103CFLL;
          v11 = (__int64 *)a1;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66511, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC9000103CFLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66511LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66511LL);
LABEL_110:
          v9 = 1;
LABEL_67:
          v24 = v58;
          goto LABEL_51;
        }
        memmove(&v63, v29, v27);
        v25 = Src;
        v68 = (size_t)Src;
        v24 = v63 + v58;
        v58 = v24;
        v74 = v24;
        v23 = v57;
        if ( v24 - 1 > *(_QWORD *)(v57 + 24) )
          goto LABEL_103;
        if ( v60 >= 0x10 )
        {
          v63 = 0LL;
          v30 = Size;
          Size += (size_t)Src;
          if ( *(char *)(Size - 1) < 0 )
            v63 = -1LL;
          memmove(&v63, Src, v30);
          v25 = (_BYTE *)Size;
          v61 = Size;
          v68 = Size;
          v31 = v63 + v71 < 0;
          v32 = v63 + v71;
          v71 += v63;
          v24 = v58;
          if ( !v31 )
          {
            v22 = v58 - v72;
            v33 = v87;
            if ( !(_BYTE)v87 )
            {
              if ( v72 > v3 || v58 <= v3 )
              {
                if ( v54 )
                {
                  if ( v72 != v62 + v3 || v66 == -1 )
                  {
                    v33 = v87;
                  }
                  else
                  {
                    v33 = v87;
                    if ( v32 == v62 + v66 )
                    {
                      v62 += v22;
                      v69 = v62;
                    }
                  }
                }
              }
              else
              {
                v66 = v3 + v32 - v72;
                v73 = v66;
                v62 = v58 - v3;
                v69 = v58 - v3;
                v54 = 1;
              }
            }
            if ( !v9 )
            {
              LOBYTE(v49) = v33;
              LOBYTE(v48) = v6;
              v34 = NtfsAddNtfsMcbEntry(a2 + 384, v72, v32, v22, v48, v49);
              v25 = (_BYTE *)v61;
              if ( !v34 )
                goto LABEL_106;
              v56 = 1;
              goto LABEL_46;
            }
          }
          goto LABEL_47;
        }
        if ( !(_BYTE)v87 )
        {
          LODWORD(v22) = v72;
          if ( v72 > v3 || v24 <= v3 )
          {
            if ( v66 == -1 )
            {
              if ( v54 )
              {
                v43 = v62;
                if ( v72 == v62 + v3 )
                {
                  v62 += v24 - v72;
                  v69 = v24 - v72 + v43;
                }
              }
            }
          }
          else
          {
            v62 = v24 - v3;
            v69 = v24 - v3;
            v66 = -1LL;
            v73 = -1LL;
            v54 = 1;
          }
        }
      }
      if ( !v9 && !v56 )
      {
        LOBYTE(v49) = v87;
        LOBYTE(v48) = v6;
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 384, v75, -1LL, 1LL, v48, v49) )
          goto LABEL_110;
        goto LABEL_67;
      }
LABEL_51:
      if ( v3 < v24 )
        break;
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v64 + 48) )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 0;
      }
      v35 = *(_QWORD *)(a2 + 168);
      if ( v80[5] )
      {
        LODWORD(v50) = 0;
        v36 = NtfsLookupExternalAttribute(a1, v35, *(_DWORD *)(a2 + 240), 0LL, 0, 0LL, (size_t)v50, (__int64)v80);
      }
      else
      {
        LODWORD(v53) = 0;
        v36 = NtfsLookupInFileRecord(a1, v35, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, v53, (__int64)v80);
      }
      if ( !v36 )
        break;
      v17 = v80[0];
      v57 = v80[0];
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v64 + 48) )
      {
        ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 1;
        v17 = v57;
      }
LABEL_25:
      v19 = *(_QWORD *)(v17 + 16);
      v75 = v19;
      v20 = v67;
      if ( v19 < 0 )
        goto LABEL_119;
      v21 = *(_QWORD *)(v17 + 24);
      v78 = v21;
      if ( v19 - 1 > v21 || v3 < v19 )
        goto LABEL_119;
      if ( v21 >= v67 )
        goto LABEL_93;
    }
    if ( v6 )
    {
      ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v6 = 0;
    }
    if ( v54 )
    {
      v44 = v66;
      *v11 = v66;
      *v86 = v62;
      v40 = 0x7FFFFFFFFFFFFFFFLL;
      v41 = v44 != -1;
      goto LABEL_129;
    }
    v51 = (ULONG *)v8;
    v37 = v86;
    v38 = NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, v3, (int)v11, (int)v86, 0LL, 0LL, v7, v51, v53);
    v40 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v38 )
    {
      v41 = *v11 != -1;
      goto LABEL_129;
    }
    v41 = 0;
    v42 = v58;
    if ( v58 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v64 + 480)) >> *(_BYTE *)(v64 + 488) )
    {
      v42 = 0x7FFFFFFFFFFFFFFFLL;
      v74 = 0x7FFFFFFFFFFFFFFFLL;
    }
    if ( v42 > v3 || (a3 & 1) != 0 )
    {
      *v37 = v42 - v3;
      goto LABEL_129;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66786, v39, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCB000104E2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66786LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66786LL);
LABEL_119:
    v45 = a1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (!v45 || (*(_DWORD *)(v45 + 12) & 0x100000) == 0) )
  {
    WPP_SF_iiii(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v17, v3, v19, *(_QWORD *)(v17 + 24), v20);
  }
  v41 = 122;
  NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66426, v20, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
  NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC70001037ALL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66426LL);
  NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66426LL);
LABEL_129:
  if ( v9 && v75 != v40 )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v75, v78, 0, v6);
  if ( v6 )
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
  if ( *(_WORD *)a2 == 1794 )
    v46 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v46 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v46);
  NtfsCleanupAttributeContext(v47, v80);
  return v41;
}
