/*
 * XREFs of NtfsLookupRealAllocationInternal @ 0x1C0011E60
 * Callers:
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C000B958 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsLookupAllocation @ 0x1C0011B70 (NtfsLookupAllocation.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CA510 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00F9F10 (NtfsSetTotalAllocatedField.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3BE0 (NtfsSetupUsnJournal.c)
 *     NtfsLookupLcnWorker @ 0x1C021A700 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0226228 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C02463F8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C0282400 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C000B354 (NtfsAcquireResourceShared.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0012CD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00133A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0013AF4 (NtfsDefineNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DBA0 (NtfsUnloadNtfsMcbRange.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     WPP_SF_iiii @ 0x1C0042C08 (WPP_SF_iiii.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 NtfsLookupRealAllocationInternal(__int64 a1, __int64 a2, char a3, ...)
{
  int v3; // r10d
  unsigned __int8 v6; // r15
  __int64 v7; // r14
  ULONG *v8; // rsi
  char v9; // r12
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdi
  unsigned __int8 v13; // dl
  __int64 v14; // rcx
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // r10
  __int64 v21; // rcx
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
  __int64 v33; // r11
  __int64 v34; // r10
  char v35; // al
  char v36; // al
  int v37; // edx
  __int64 v38; // rcx
  unsigned __int8 v39; // di
  __int64 v40; // r8
  unsigned __int64 *v41; // rsi
  char v42; // al
  int v43; // r9d
  __int64 v44; // rcx
  __int64 v45; // rdx
  char v46; // al
  unsigned __int64 v47; // rcx
  struct _ERESOURCE *v48; // rcx
  __int64 v49; // rcx
  LARGE_INTEGER v50; // rax
  int v51; // [rsp+68h] [rbp-178h]
  int v52; // [rsp+70h] [rbp-170h]
  PULONG v53; // [rsp+80h] [rbp-160h]
  ULONG *v54; // [rsp+80h] [rbp-160h]
  bool v55; // [rsp+99h] [rbp-147h]
  char v56; // [rsp+9Bh] [rbp-145h]
  __int64 v57; // [rsp+A0h] [rbp-140h]
  __int64 v58; // [rsp+A8h] [rbp-138h]
  size_t v59; // [rsp+B0h] [rbp-130h]
  __int64 v60; // [rsp+B8h] [rbp-128h] BYREF
  unsigned __int64 v61; // [rsp+C0h] [rbp-120h]
  __int64 v62; // [rsp+C8h] [rbp-118h]
  __int64 v63; // [rsp+D0h] [rbp-110h]
  __int64 v64; // [rsp+D8h] [rbp-108h]
  size_t v65; // [rsp+E0h] [rbp-100h]
  __int64 v66; // [rsp+E8h] [rbp-F8h]
  LARGE_INTEGER Interval; // [rsp+F0h] [rbp-F0h] BYREF
  unsigned __int64 v68; // [rsp+F8h] [rbp-E8h]
  size_t Size; // [rsp+100h] [rbp-E0h]
  __int64 v70; // [rsp+108h] [rbp-D8h]
  __int64 v71; // [rsp+110h] [rbp-D0h]
  __int64 v72; // [rsp+118h] [rbp-C8h]
  __int64 v73; // [rsp+120h] [rbp-C0h]
  __int64 v74; // [rsp+128h] [rbp-B8h]
  void *Src; // [rsp+130h] [rbp-B0h]
  __int64 v76; // [rsp+138h] [rbp-A8h]
  __int64 v77; // [rsp+140h] [rbp-A0h]
  _OWORD v78[2]; // [rsp+148h] [rbp-98h] BYREF
  __int128 v79; // [rsp+168h] [rbp-78h]
  __int128 v80; // [rsp+178h] [rbp-68h]
  __int128 v81; // [rsp+188h] [rbp-58h]
  __int64 v82; // [rsp+198h] [rbp-48h]
  char v83; // [rsp+1E8h] [rbp+8h]
  __int64 v85; // [rsp+200h] [rbp+20h] BYREF
  va_list va; // [rsp+200h] [rbp+20h]
  __int64 v87; // [rsp+208h] [rbp+28h]
  unsigned __int64 *v88; // [rsp+210h] [rbp+30h]
  __int64 v89; // [rsp+218h] [rbp+38h]
  PULONG v90; // [rsp+220h] [rbp+40h]
  va_list va1; // [rsp+228h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v85 = va_arg(va1, _QWORD);
  v87 = va_arg(va1, _QWORD);
  v88 = va_arg(va1, unsigned __int64 *);
  v89 = va_arg(va1, _QWORD);
  v90 = va_arg(va1, PULONG);
  v3 = v85;
  memset(v78, 0, sizeof(v78));
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v74 = 0LL;
  v64 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v6 = 0;
  v7 = v89;
  v8 = v90;
  LOBYTE(v89) = v89 || v90;
  v9 = 0;
  v83 = 0;
  v63 = 0LL;
  v61 = 0LL;
  Interval.QuadPart = 0LL;
  LODWORD(v59) = 0;
  v10 = *(_QWORD *)(a1 + 136);
  v55 = *(_BYTE *)(v10 + 24) == 13 && *(_BYTE *)(v10 + 25) == 1;
  v11 = a2 + 384;
  v12 = v87;
  while ( 1 )
  {
    v13 = NtfsLookupNtfsMcbEntryWithSyncFlag(v11, v3, v12, (int)v88, 0LL, 0LL, v7, v8);
    if ( v13
      || (a2 == *(_QWORD *)(v64 + 48) || a2 == *(_QWORD *)(v64 + 208))
      && (!v55 || (*(_DWORD *)(v64 + 4) & 0x100) != 0 && a1 != *(_QWORD *)(a1 + 136))
      || (*(_DWORD *)(v64 + 4) & 0x10) != 0 )
    {
      if ( v13 )
      {
        if ( *(_QWORD *)v12 == -1LL )
          return 0;
      }
      else
      {
        *v88 = 0x7FFFFFFFFFFFFFFFLL - v85;
      }
      return v13;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
      break;
    if ( NtfsAcquireResourceShared(v14, a2, 0) )
      goto LABEL_21;
    if ( (unsigned int)v59 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66257LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 168), 66257LL);
      __debugbreak();
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
        v50.QuadPart = -10000000LL;
      else
        v50.QuadPart = 2 * Interval.QuadPart;
    }
    else
    {
      v50.QuadPart = -100000LL;
    }
    Interval = v50;
    KeDelayExecutionThread(0, 0, &Interval);
    LODWORD(v59) = v59 + 1;
    v3 = v85;
    v11 = a2 + 384;
  }
  if ( *(_WORD *)a2 == 1794 )
    v16 = a2;
  else
    v16 = *(_QWORD *)(a2 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 104) + 64LL), 1u);
LABEL_21:
  v73 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(a2 + 168),
                          (PCUNICODE_STRING)(a2 + 248),
                          (__int64)va,
                          0,
                          0LL,
                          0,
                          (unsigned int)v78)
    || (*(_DWORD *)(a2 + 496) & 4) != 0 )
  {
    v18 = *(_QWORD *)&v78[0];
    v58 = *(_QWORD *)&v78[0];
    v19 = *(_BYTE *)(v64 + 488);
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
    {
      v66 = *(__int64 *)(a2 + 24) >> v19;
      v55 = 0;
    }
    else
    {
      v66 = *(__int64 *)(*(_QWORD *)&v78[0] + 40LL) >> v19;
      v55 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 )
    {
      ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v6 = 1;
      v18 = v58;
    }
    goto LABEL_26;
  }
  v12 = 0xA900010309LL;
  NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66313, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
  NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900010309LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66313LL);
  NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66313LL);
LABEL_96:
  if ( !v55 && (*(_DWORD *)(a1 + 4) & 4) != 0 )
  {
    while ( 1 )
    {
      v74 = v21;
      v73 = v20;
      if ( (unsigned __int8)NtfsDefineNtfsMcbRange(a2 + 384, v20, v21, v6) || (v9 = 1, !(_BYTE)v89) )
      {
        v24 = v58;
        v25 = *(_QWORD *)(v58 + 16);
        v57 = v25;
        v71 = v25;
        v62 = 0LL;
        v26 = (unsigned __int8 *)(v58 + *(unsigned __int16 *)(v58 + 32));
        v65 = (size_t)v26;
        v56 = 0;
        goto LABEL_32;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66410LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 66410LL);
LABEL_103:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66448, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC800010390LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66448LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66448LL);
LABEL_106:
      v12 = 0xCA000103C4LL;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66500, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCA000103C4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66500LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66500LL);
LABEL_109:
      v25 = v57;
LABEL_77:
      v35 = v89;
LABEL_44:
      if ( !v9 )
      {
        LOBYTE(v52) = v35;
        LOBYTE(v51) = v6;
        v36 = NtfsAddNtfsMcbEntry(a2 + 384, v33, v62, v34, v51, v52);
        v26 = (unsigned __int8 *)v59;
        if ( v36 )
          v56 = 1;
        else
          v9 = 1;
        v25 = v57;
      }
LABEL_48:
      v24 = v58;
LABEL_32:
      while ( 1 )
      {
        v27 = *v26;
        if ( !(_BYTE)v27 )
          break;
        v70 = v25;
        if ( v25 < 0 )
          goto LABEL_103;
        v28 = v27 & 0xF;
        v29 = v27 >> 4;
        LODWORD(v59) = v27 >> 4;
        v30 = (char *)(v26 + 1);
        v65 = (size_t)v30;
        v60 = 0LL;
        if ( (unsigned int)(v28 - 1) > 7
          || (unsigned int)v29 > 8
          || (Size = v27 >> 4, v23 = v24 + *(unsigned int *)(v24 + 4), (unsigned __int64)&v30[v28 + 1 + v29] > v23)
          || (Src = &v30[v28], v30[v28 - 1] < 0) )
        {
          v12 = 0xC9000103B2LL;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66482, v23, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC9000103B2LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66482LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66482LL);
LABEL_114:
          v9 = 1;
LABEL_74:
          v25 = v57;
          goto LABEL_52;
        }
        memmove(&v60, v30, v28);
        v26 = (unsigned __int8 *)Src;
        v65 = (size_t)Src;
        v25 = v60 + v57;
        v57 = v25;
        v71 = v25;
        v24 = v58;
        if ( v25 - 1 > *(_QWORD *)(v58 + 24) )
          goto LABEL_106;
        if ( (_DWORD)v59 )
        {
          v60 = 0LL;
          v31 = Size;
          Size += (size_t)Src;
          if ( *(char *)(Size - 1) < 0 )
            v60 = -1LL;
          memmove(&v60, Src, v31);
          v26 = (unsigned __int8 *)Size;
          v59 = Size;
          v65 = Size;
          v32 = v60 + v62 < 0;
          v62 += v60;
          v25 = v57;
          if ( v32 )
            goto LABEL_48;
          v33 = v70;
          v34 = v57 - v70;
          v35 = v89;
          if ( (_BYTE)v89 )
            goto LABEL_44;
          if ( v70 <= v85 && v57 > v85 )
          {
            v63 = v85 + v62 - v70;
            v76 = v63;
            LODWORD(v23) = v57 - v85;
            v61 = v57 - v85;
            v68 = v57 - v85;
            v83 = 1;
LABEL_60:
            v25 = v57;
            goto LABEL_44;
          }
          if ( v83 )
          {
            LODWORD(v23) = v61;
            if ( v70 != v61 + v85 )
              goto LABEL_77;
            if ( v63 != -1 )
            {
              v35 = v89;
              if ( v62 != v61 + v63 )
                goto LABEL_60;
              v23 = v34 + v61;
              v61 = v23;
              v68 = v23;
              v25 = v57;
              goto LABEL_44;
            }
            goto LABEL_109;
          }
          goto LABEL_44;
        }
        if ( !(_BYTE)v89 )
        {
          LODWORD(v23) = v70;
          if ( v25 <= v85 || v70 > v85 )
          {
            if ( v83 )
            {
              if ( v63 == -1 )
              {
                v47 = v61;
                if ( v70 == v61 + v85 )
                {
                  v61 += v25 - v70;
                  v68 = v25 - v70 + v47;
                }
              }
            }
          }
          else
          {
            v61 = v25 - v85;
            v68 = v25 - v85;
            v63 = -1LL;
            v76 = -1LL;
            v83 = 1;
          }
        }
      }
      if ( !v9 && !v56 )
      {
        LOBYTE(v52) = v89;
        LOBYTE(v51) = v6;
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 384, v72, -1LL, 1LL, v51, v52) )
          goto LABEL_114;
        goto LABEL_74;
      }
LABEL_52:
      v37 = v85;
      if ( v85 < v25 )
        break;
      v45 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v45 + 4) & 2) == 0 && a2 == *(_QWORD *)(v64 + 48) )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 0;
        v45 = *(_QWORD *)(a2 + 168);
      }
      if ( *((_QWORD *)&v79 + 1) )
      {
        LODWORD(v53) = 0;
        v46 = NtfsLookupExternalAttribute(
                a1,
                v45,
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                0LL,
                0,
                0LL,
                (size_t)v53,
                (__int64)v78);
      }
      else
      {
        v46 = NtfsLookupInFileRecord(a1, v45, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (unsigned int)v78);
      }
      if ( !v46 )
      {
        v37 = v85;
        break;
      }
      v18 = *(_QWORD *)&v78[0];
      v58 = *(_QWORD *)&v78[0];
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v64 + 48) )
      {
        ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v6 = 1;
        v18 = v58;
      }
LABEL_26:
      v62 = 0LL;
      v60 = 0LL;
      v65 = 0LL;
      v20 = *(_QWORD *)(v18 + 16);
      v72 = v20;
      if ( v20 < 0 )
        goto LABEL_123;
      v21 = *(_QWORD *)(v18 + 24);
      v77 = v21;
      if ( v20 - 1 > v21 )
        goto LABEL_123;
      v22 = v85;
      if ( v85 < v20 )
        goto LABEL_124;
      if ( v21 >= v66 )
        goto LABEL_96;
    }
    if ( v6 )
    {
      ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
      v6 = 0;
      v37 = v85;
    }
    if ( v83 )
    {
      v38 = v63;
      *(_QWORD *)v12 = v63;
      *v88 = v61;
      v39 = v38 != -1;
      v40 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_133;
    }
    v54 = v8;
    v41 = v88;
    v42 = NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, v37, v12, (int)v88, 0LL, 0LL, v7, v54);
    v40 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v42 )
    {
      v39 = *(_QWORD *)v12 != -1LL;
      goto LABEL_133;
    }
    v39 = 0;
    v44 = v57;
    if ( v57 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v64 + 480)) >> *(_BYTE *)(v64 + 488) )
    {
      v44 = 0x7FFFFFFFFFFFFFFFLL;
      v71 = 0x7FFFFFFFFFFFFFFFLL;
    }
    if ( v44 > v85 || (a3 & 1) != 0 )
    {
      *v41 = v44 - v85;
      goto LABEL_133;
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66772, v43, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCB000104D4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66772LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66772LL);
LABEL_123:
    v22 = v85;
  }
LABEL_124:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_iiii(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v39 = 93;
  NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66397, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
  NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC70001035DLL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66397LL);
  NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66397LL);
LABEL_133:
  if ( v9 && v72 != v40 )
  {
    LOBYTE(v51) = v6;
    NtfsUnloadNtfsMcbRange(a2 + 384, v72, v77, 0LL, v51);
  }
  if ( v6 )
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
  if ( *(_WORD *)a2 == 1794 )
    v48 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v48 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v48);
  NtfsCleanupAttributeContext(v49, v78);
  return v39;
}
