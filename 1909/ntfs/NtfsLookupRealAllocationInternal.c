/*
 * XREFs of NtfsLookupRealAllocationInternal @ 0x1C000A570
 * Callers:
 *     NtfsLookupAllocation @ 0x1C000A28C (NtfsLookupAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0022CB4 (NtfsVerifyAndRevertUsaBlock.c)
 *     LookupLcns @ 0x1C00BCD80 (LookupLcns.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsSetTotalAllocatedField @ 0x1C013BC90 (NtfsSetTotalAllocatedField.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsLookupLcnWorker @ 0x1C01F3D60 (NtfsLookupLcnWorker.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01F8200 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C02006E8 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C021BDF4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C02562D4 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002C48 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000BAA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C000E418 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAcquireResourceShared @ 0x1C001B778 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_iiii @ 0x1C003FF8C (WPP_SF_iiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 NtfsLookupRealAllocationInternal(__int64 a1, __int64 a2, char a3, ...)
{
  __int64 v3; // r14
  unsigned __int8 v6; // r13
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
  LONGLONG v21; // rdx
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
  __int64 v34; // rdx
  char v35; // al
  __int64 *v36; // rsi
  char v37; // al
  __int64 v38; // r8
  unsigned __int8 v39; // di
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  struct _ERESOURCE *v44; // rcx
  __int64 v45; // rcx
  PULONG v46; // [rsp+80h] [rbp-160h]
  ULONG *v47; // [rsp+80h] [rbp-160h]
  __int64 v48; // [rsp+88h] [rbp-158h]
  __int64 v49; // [rsp+88h] [rbp-158h]
  char v50; // [rsp+99h] [rbp-147h]
  bool v51; // [rsp+9Ah] [rbp-146h]
  char v52; // [rsp+9Ch] [rbp-144h]
  __int64 v53; // [rsp+A0h] [rbp-140h]
  __int64 v54; // [rsp+A8h] [rbp-138h]
  unsigned int v55; // [rsp+B0h] [rbp-130h]
  unsigned int v56; // [rsp+B0h] [rbp-130h]
  size_t v57; // [rsp+B0h] [rbp-130h]
  __int64 v58; // [rsp+B8h] [rbp-128h]
  __int64 v59; // [rsp+C0h] [rbp-120h] BYREF
  __int64 v60; // [rsp+C8h] [rbp-118h]
  LARGE_INTEGER Interval; // [rsp+D0h] [rbp-110h] BYREF
  __int64 v62; // [rsp+D8h] [rbp-108h]
  __int64 v63; // [rsp+E0h] [rbp-100h]
  size_t v64; // [rsp+E8h] [rbp-F8h]
  __int64 v65; // [rsp+F0h] [rbp-F0h]
  size_t Size; // [rsp+F8h] [rbp-E8h]
  __int64 v67; // [rsp+100h] [rbp-E0h]
  signed __int64 v68; // [rsp+108h] [rbp-D8h]
  __int64 v69; // [rsp+110h] [rbp-D0h]
  __int64 v70; // [rsp+118h] [rbp-C8h]
  LONGLONG v71; // [rsp+120h] [rbp-C0h]
  __int64 v72; // [rsp+128h] [rbp-B8h]
  void *Src; // [rsp+130h] [rbp-B0h]
  LONGLONG v74; // [rsp+138h] [rbp-A8h]
  LONGLONG v75; // [rsp+140h] [rbp-A0h]
  __int64 v76[19]; // [rsp+148h] [rbp-98h] BYREF
  __int64 v79; // [rsp+200h] [rbp+20h] BYREF
  va_list va; // [rsp+200h] [rbp+20h]
  __int64 *v81; // [rsp+208h] [rbp+28h]
  __int64 *v82; // [rsp+210h] [rbp+30h]
  __int64 v83; // [rsp+218h] [rbp+38h]
  PULONG v84; // [rsp+220h] [rbp+40h]
  va_list va1; // [rsp+228h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v79 = va_arg(va1, _QWORD);
  v81 = va_arg(va1, __int64 *);
  v82 = va_arg(va1, __int64 *);
  v83 = va_arg(va1, _QWORD);
  v84 = va_arg(va1, PULONG);
  v3 = v79;
  memset(v76, 0, 0x58uLL);
  v60 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v6 = 0;
  v7 = v83;
  v8 = (__int64)v84;
  LOBYTE(v83) = v83 || v84;
  v9 = 0;
  v50 = 0;
  v58 = 0LL;
  Interval.QuadPart = 0LL;
  v55 = 0;
  v10 = *(_QWORD *)(a1 + 136);
  v51 = *(_BYTE *)(v10 + 28) == 13 && *(_BYTE *)(v10 + 29) == 1;
  v11 = v81;
  while ( 1 )
  {
    v12 = NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, v3, (int)v11, (int)v82, 0LL, 0LL, v7, (PULONG)v8, v48);
    if ( v12
      || (a2 == *(_QWORD *)(v60 + 48) || a2 == *(_QWORD *)(v60 + 208))
      && (!v51 || (*(_DWORD *)(v60 + 4) & 0x100) != 0 && a1 != *(_QWORD *)(a1 + 136))
      || (*(_DWORD *)(v60 + 4) & 0x10) != 0 )
    {
      if ( v12 )
      {
        if ( *v11 == -1 )
          return 0;
      }
      else
      {
        *v82 = 0x7FFFFFFFFFFFFFFFLL - v3;
      }
      return v12;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
      break;
    if ( (unsigned __int8)NtfsAcquireResourceShared(v13, a2, 0LL) )
      goto LABEL_19;
    if ( v55 >= 0xB )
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
    ++v55;
  }
  if ( *(_WORD *)a2 == 1794 )
    v15 = a2;
  else
    v15 = *(_QWORD *)(a2 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v15 + 104) + 64LL), 1u);
LABEL_19:
  v72 = 0x7FFFFFFFFFFFFFFFLL;
  memset(v76, 0, 0x58uLL);
  LODWORD(v48) = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(a2 + 168),
                          (PCUNICODE_STRING)(a2 + 248),
                          (__int64)va,
                          0,
                          0LL,
                          v48,
                          (__int64)v76)
    || (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    v17 = v76[0];
    v53 = v76[0];
    v18 = *(_BYTE *)(v60 + 488);
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
    {
      v63 = *(__int64 *)(a2 + 24) >> v18;
      v51 = 0;
    }
    else
    {
      v63 = *(__int64 *)(v76[0] + 40) >> v18;
      v51 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 )
    {
      ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v6 = 1;
      v17 = v53;
    }
    v62 = v69;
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
  v43 = a1;
  if ( !v51 && (*(_DWORD *)(a1 + 4) & 4) != 0 )
  {
    while ( 1 )
    {
      v75 = v21;
      v72 = v19;
      if ( (unsigned __int8)NtfsDefineNtfsMcbRange(a2 + 384, v19, v21, v6) || (v9 = 1, !(_BYTE)v83) )
      {
        v23 = v53;
        v24 = *(_QWORD *)(v53 + 16);
        v54 = v24;
        v70 = v24;
        v67 = 0LL;
        v25 = (_BYTE *)(v53 + *(unsigned __int16 *)(v53 + 32));
        v64 = (size_t)v25;
        v52 = 0;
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
      v24 = v54;
LABEL_47:
      v23 = v53;
LABEL_31:
      while ( 1 )
      {
        v26 = *v25;
        if ( !*v25 )
          break;
        v68 = v24;
        if ( v24 < 0 )
          goto LABEL_100;
        v27 = v26 & 0xF;
        v56 = v26;
        v28 = v26 >> 4;
        v29 = v25 + 1;
        v64 = (size_t)v29;
        v59 = 0LL;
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
          v24 = v54;
          goto LABEL_51;
        }
        memmove(&v59, v29, v27);
        v25 = Src;
        v64 = (size_t)Src;
        v24 = v59 + v54;
        v54 = v24;
        v70 = v24;
        v23 = v53;
        if ( v24 - 1 > *(_QWORD *)(v53 + 24) )
          goto LABEL_103;
        if ( v56 >= 0x10 )
        {
          v59 = 0LL;
          v30 = Size;
          Size += (size_t)Src;
          if ( *(char *)(Size - 1) < 0 )
            v59 = -1LL;
          memmove(&v59, Src, v30);
          v25 = (_BYTE *)Size;
          v57 = Size;
          v64 = Size;
          v31 = v59 + v67 < 0;
          v32 = v59 + v67;
          v67 += v59;
          v24 = v54;
          if ( !v31 )
          {
            v22 = v54 - v68;
            if ( !(_BYTE)v83 )
            {
              if ( v68 > v3 || v54 <= v3 )
              {
                if ( v50 && v68 == v58 + v3 && v62 != -1 && v32 == v58 + v62 )
                {
                  v58 += v22;
                  v65 = v58;
                }
              }
              else
              {
                v62 = v3 + v32 - v68;
                v69 = v62;
                v58 = v54 - v3;
                v65 = v54 - v3;
                v50 = 1;
              }
            }
            if ( !v9 )
            {
              v33 = NtfsAddNtfsMcbEntry(a2 + 384, v68, v32);
              v25 = (_BYTE *)v57;
              if ( !v33 )
                goto LABEL_106;
              v52 = 1;
              goto LABEL_46;
            }
          }
          goto LABEL_47;
        }
        if ( !(_BYTE)v83 )
        {
          v22 = v68;
          if ( v68 > v3 || v24 <= v3 )
          {
            if ( v62 == -1 )
            {
              if ( v50 )
              {
                v41 = v58;
                if ( v68 == v58 + v3 )
                {
                  v58 += v24 - v68;
                  v65 = v24 - v68 + v41;
                }
              }
            }
          }
          else
          {
            v58 = v24 - v3;
            v65 = v24 - v3;
            v62 = -1LL;
            v69 = -1LL;
            v50 = 1;
          }
        }
      }
      if ( !v9 && !v52 )
      {
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 384, v71, -1LL) )
          goto LABEL_110;
        goto LABEL_67;
      }
LABEL_51:
      if ( v3 < v24 )
        break;
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v60 + 48) )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v24, v22);
        v6 = 0;
      }
      v34 = *(_QWORD *)(a2 + 168);
      if ( v76[5] )
      {
        LODWORD(v46) = 0;
        v35 = NtfsLookupExternalAttribute(a1, v34, *(_DWORD *)(a2 + 240), 0LL, 0, 0LL, (size_t)v46, (__int64)v76);
      }
      else
      {
        LODWORD(v49) = 0;
        v35 = NtfsLookupInFileRecord(a1, v34, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, v49, (__int64)v76);
      }
      if ( !v35 )
        break;
      v17 = v76[0];
      v53 = v76[0];
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v60 + 48) )
      {
        ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 1;
        v17 = v53;
      }
LABEL_25:
      v19 = *(_QWORD *)(v17 + 16);
      v71 = v19;
      v20 = v63;
      if ( v19 < 0 )
        goto LABEL_119;
      v21 = *(_QWORD *)(v17 + 24);
      v74 = v21;
      if ( v19 - 1 > v21 || v3 < v19 )
        goto LABEL_119;
      if ( v21 >= v63 )
        goto LABEL_93;
    }
    if ( v6 )
    {
      ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v24, v22);
      v6 = 0;
    }
    if ( v50 )
    {
      v42 = v62;
      *v11 = v62;
      *v82 = v58;
      v38 = 0x7FFFFFFFFFFFFFFFLL;
      v39 = v42 != -1;
      goto LABEL_129;
    }
    v47 = (ULONG *)v8;
    v36 = v82;
    v37 = NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, v3, (int)v11, (int)v82, 0LL, 0LL, v7, v47, v49);
    v38 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v37 )
    {
      v39 = *v11 != -1;
      goto LABEL_129;
    }
    v39 = 0;
    v40 = v54;
    if ( v54 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v60 + 480)) >> *(_BYTE *)(v60 + 488) )
    {
      v40 = 0x7FFFFFFFFFFFFFFFLL;
      v70 = 0x7FFFFFFFFFFFFFFFLL;
    }
    if ( v40 > v3 || (a3 & 1) != 0 )
    {
      *v36 = v40 - v3;
      goto LABEL_129;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66786, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCB000104E2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66786LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66786LL);
LABEL_119:
    v43 = a1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (!v43 || (*(_DWORD *)(v43 + 16) & 0x100000) == 0) )
  {
    WPP_SF_iiii(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v17, v3, v19, *(_QWORD *)(v17 + 24), v20);
  }
  v39 = 122;
  NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66426, v20, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
  NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC70001037ALL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66426LL);
  NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66426LL);
LABEL_129:
  if ( v9 && v71 != v38 )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v71, v74, 0LL, v6);
  if ( v6 )
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v38, v22);
  if ( *(_WORD *)a2 == 1794 )
    v44 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v44 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v44);
  NtfsCleanupAttributeContext(v45, v76);
  return v39;
}
