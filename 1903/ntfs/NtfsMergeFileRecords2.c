/*
 * XREFs of NtfsMergeFileRecords2 @ 0x1C01381D8
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C8140 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01CA8D0 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsLookupRangePtrRunsRange @ 0x1C0001BEC (NtfsLookupRangePtrRunsRange.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0004AB8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qqqiDZDDiii @ 0x1C0040FC8 (WPP_SF_qqqiDZDDiii.c)
 *     WPP_SF_qqqiDZiiiDD @ 0x1C00412DC (WPP_SF_qqqiDZiiiDD.c)
 *     WPP_SF_qqqii @ 0x1C004146C (WPP_SF_qqqii.c)
 *     WPP_SF_qqqiii @ 0x1C00414EC (WPP_SF_qqqiii.c)
 *     WPP_SF_qqqiiq @ 0x1C004175C (WPP_SF_qqqiiq.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRedoAttribute @ 0x1C00B0ACC (NtfsRedoAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00B61D4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsMergeFileRecords2(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  char v8; // r12
  __int64 v9; // r8
  __int64 v10; // r13
  __int64 v11; // r9
  int v12; // r10d
  __int64 v13; // rcx
  unsigned int v14; // edx
  char v15; // r11
  unsigned int v16; // esi
  __int64 v17; // rcx
  unsigned int v18; // esi
  char v19; // r12
  char v20; // al
  int v21; // r9d
  __int64 v22; // rdx
  char v23; // al
  __int64 v24; // r8
  int v25; // r9d
  char v26; // r12
  __int64 v27; // rax
  __int64 v28; // r15
  __int64 v29; // rsi
  __int64 v30; // rcx
  int v31; // r15d
  _WORD *PoolWithTag; // rax
  __int64 v33; // rcx
  int v34; // r9d
  int v35; // eax
  __int64 v36; // r15
  int v37; // r9d
  LONGLONG v38; // r8
  __int64 v39; // rsi
  __int64 v40; // r8
  __int64 v41; // r8
  __int64 v42; // r8
  int v43; // r9d
  __int64 v44; // rdx
  int v45; // r9d
  __int64 v46; // rsi
  __int64 v47; // rax
  __int64 v48; // rdx
  char v49; // al
  int v50; // r9d
  PULONG v52; // [rsp+38h] [rbp-100h]
  PULONG v53; // [rsp+38h] [rbp-100h]
  PULONG v54; // [rsp+38h] [rbp-100h]
  unsigned int v55; // [rsp+40h] [rbp-F8h]
  unsigned int v56; // [rsp+40h] [rbp-F8h]
  unsigned int v57; // [rsp+40h] [rbp-F8h]
  char v58; // [rsp+70h] [rbp-C8h]
  unsigned int v59; // [rsp+74h] [rbp-C4h]
  int v60[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v61[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v62; // [rsp+88h] [rbp-B0h]
  char v63; // [rsp+89h] [rbp-AFh]
  int v64[2]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v65; // [rsp+98h] [rbp-A0h] BYREF
  int v66; // [rsp+A0h] [rbp-98h]
  unsigned int v67; // [rsp+A4h] [rbp-94h]
  int v68[2]; // [rsp+A8h] [rbp-90h] BYREF
  int v69; // [rsp+B0h] [rbp-88h]
  int v70; // [rsp+B4h] [rbp-84h]
  PVOID P; // [rsp+B8h] [rbp-80h]
  int v72[2]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v73; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v74; // [rsp+D0h] [rbp-68h]
  int v75; // [rsp+D8h] [rbp-60h]
  __int64 v76; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v77; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v78[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v79; // [rsp+148h] [rbp+10h]

  P = 0LL;
  v65 = *(_QWORD *)(a2 + 176);
  v66 = 0;
  v59 = 0;
  v8 = 1;
  v79 = 0;
  if ( (a3 & 6) == 6 )
    return 0LL;
  v9 = *a4;
  v64[0] = a3 & 4;
  v10 = *(_QWORD *)(v9 + 16);
  if ( (a3 & 4) != 0 )
    v77 = *(_QWORD *)(v9 + 24);
  else
    v77 = *(_QWORD *)(v9 + 16);
  while ( 1 )
  {
    if ( ((v11 = a4[1],
           *(_QWORD *)v72 = v11,
           v74 = v11,
           v12 = *(unsigned __int16 *)(v9 + 32),
           LODWORD(v73) = v12,
           v13 = *(_QWORD *)(a2 + 176),
           v14 = *(_DWORD *)(v13 + 360) - ((2 * (*(_DWORD *)(v13 + 360) >> 9) + 7) & 0xFFFFFFF8) - v12 - 64,
           *(_BYTE *)(a2 + 444))
       || (*(_DWORD *)(a2 + 496) & 1) != 0)
      && v10 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v13 + 480)) >> *(_BYTE *)(v13 + 488) )
    {
      v16 = (v14 >> 1) + (v14 >> 2) + (v14 >> 3);
      v15 = a3;
    }
    else
    {
      v15 = a3;
      v16 = *(_DWORD *)(v13 + 360) - ((2 * (*(_DWORD *)(v13 + 360) >> 9) + 7) & 0xFFFFFFF8) - v12 - 64;
      if ( (a3 & 8) == 0 )
      {
        v58 = 0;
        v16 = v14 >> 1;
        goto LABEL_8;
      }
    }
    v58 = 1;
LABEL_8:
    *(_QWORD *)v68 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)v61 = *(_QWORD *)v68;
    *(_QWORD *)v60 = *(_QWORD *)(v9 + 24);
    v17 = (unsigned int)(*(_DWORD *)(v11 + 28) - *(_DWORD *)(v11 + 24));
    v67 = v17;
    v69 = v17;
    LODWORD(v76) = *(_DWORD *)(v9 + 4) - v12;
    if ( (unsigned int)v76 >= v16 || !(_DWORD)v17 )
    {
      if ( !v8 )
        goto LABEL_10;
      if ( (v15 & 2) != 0 )
      {
        if ( (v15 & 1) != 0 )
        {
LABEL_10:
          v18 = v59;
        }
        else
        {
          v48 = *(_QWORD *)(a2 + 168);
          if ( a4[5] )
          {
            LODWORD(v52) = 0;
            v49 = NtfsLookupExternalAttribute(a1, v48, *(_DWORD *)(a2 + 240), 0LL, 0, 0LL, (size_t)v52, (__int64)a4);
          }
          else
          {
            v49 = NtfsLookupInFileRecord(
                    a1,
                    v48,
                    0LL,
                    *(_DWORD *)(a2 + 240),
                    (PCUNICODE_STRING)(a2 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)a4);
          }
          v18 = v59;
          if ( v49 )
          {
            v20 = a3;
            goto LABEL_198;
          }
          v18 = v59 | 1;
          v70 = v59 | 1;
        }
        v19 = 0;
        goto LABEL_12;
      }
    }
    v22 = *(_QWORD *)(a2 + 168);
    if ( a4[5] )
    {
      LODWORD(v52) = 0;
      v23 = NtfsLookupExternalAttribute(a1, v22, *(_DWORD *)(a2 + 240), 0LL, 0, 0LL, (size_t)v52, (__int64)a4);
    }
    else
    {
      v23 = NtfsLookupInFileRecord(
              a1,
              v22,
              0LL,
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)a4);
    }
    if ( v23 )
    {
      v36 = *a4;
      v24 = a4[1];
      *(_QWORD *)v72 = v24;
      v74 = v24;
      v17 = *(_DWORD *)(v36 + 4) - (unsigned int)*(unsigned __int16 *)(v36 + 32);
      if ( v8 )
      {
        if ( v64[0] )
          goto LABEL_210;
      }
      if ( (a2 != *(_QWORD *)(v65 + 48) || *(_QWORD *)v61)
        && (v58 || v67 >= (unsigned int)v17 && (unsigned int)v17 < v16)
        && *(_QWORD *)(v36 + 16) == *(_QWORD *)v60 + 1LL
        && (v17 = *(unsigned __int16 *)(v24 + 20), v24 + v17 == v36)
        && (v17 = (unsigned int)(*(_DWORD *)(v36 + 4) + v17) + 8LL, v17 == *(_DWORD *)(v24 + 24))
        && (v17 = *(_QWORD *)v61, (__int64)(*(_QWORD *)(v36 + 24) - *(_QWORD *)v61) <= 0x7FFFFFFFFFFFLL) )
      {
        v8 = 0;
        v62 = 0;
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v61, 0LL, 0LL, 0LL, 0LL, v78, 0LL, v55) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x1000000) != 0
            && *(__int64 *)v60 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v65 + 488) )
          {
            *(_DWORD *)(a1 + 4) |= 4u;
          }
          NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v61, *(LONGLONG *)v60, 0LL);
          *(_DWORD *)(a1 + 4) &= ~4u;
        }
        *(_QWORD *)v68 = *(_QWORD *)(v36 + 16);
        *(_QWORD *)v60 = *(_QWORD *)(v36 + 24);
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v68, 0LL, 0LL, 0LL, 0LL, v78, 0LL, v56) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x1000000) != 0
            && *(__int64 *)v60 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v65 + 488) )
          {
            *(_DWORD *)(a1 + 4) |= 4u;
          }
          NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v68, *(LONGLONG *)v60, 0LL);
          *(_DWORD *)(a1 + 4) &= ~4u;
        }
      }
      else
      {
LABEL_210:
        if ( *(_QWORD *)v61 != v10 )
          goto LABEL_10;
      }
    }
    else
    {
      v59 |= 1u;
      v70 = v59;
    }
    if ( !v8 )
      break;
    v20 = a3;
    if ( (a3 & 2) != 0 )
    {
      v18 = v59;
LABEL_198:
      v19 = 0;
      goto LABEL_13;
    }
    if ( !*(_QWORD *)v61 )
    {
      v19 = 0;
      v18 = v59;
      goto LABEL_13;
    }
    --*(_QWORD *)v61;
    v8 = 0;
    v62 = 0;
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)v61,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223311, v25, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003684FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223311LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223311LL);
    }
    v9 = *a4;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    v26 = v58;
  }
  else
  {
    v26 = v58;
    v55 = a2 + 248;
    LODWORD(v53) = *(_DWORD *)(a2 + 240);
    WPP_SF_qqqiDZiiiDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_QWORD *)(a2 + 168),
      v24,
      v65,
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      v53);
  }
  if ( *(_DWORD *)(a2 + 392) == 1 )
  {
    v27 = *(_QWORD *)(a2 + 480);
    if ( v27 )
    {
      if ( *(__int64 *)v61 < *(_QWORD *)(v27 + 64) )
      {
        *(_QWORD *)(v27 + 64) = *(_QWORD *)v61;
        v27 = *(_QWORD *)(a2 + 480);
      }
      if ( *(__int64 *)v60 > *(_QWORD *)(v27 + 72) )
        *(_QWORD *)(v27 + 72) = *(_QWORD *)v60;
    }
  }
  v28 = *(_QWORD *)v64;
  v29 = *(_QWORD *)v72;
  while ( 1 )
  {
    v30 = *a4;
    if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v61 )
      break;
    if ( !v26 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v55 = a2 + 248;
        LODWORD(v53) = *(_DWORD *)(a2 + 240);
        WPP_SF_qqqiDZDDiii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Du,
          *(unsigned __int16 *)(v29 + 16),
          v65,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          v53);
      }
      if ( *(_DWORD *)(v29 + 44) != 15 || *(_WORD *)(v29 + 42) )
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (PVOID *)a4);
      }
      else
      {
        NtfsDeleteAttributeAllocation(a1, a2, v24, (__int64)v64, a4, 0);
        v28 = *(_QWORD *)v64;
      }
      v79 = 1;
      v63 = 1;
    }
    v35 = v66;
    if ( !v66 )
    {
      NtfsCleanupAttributeContext(v30, a4);
      memset(a4, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              (__int64)v61,
              0,
              0LL,
              0,
              (__int64)a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223599, v37, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003696FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223599LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223599LL);
      }
      if ( v26 )
        continue;
      v35 = v66;
    }
LABEL_51:
    if ( v35 == 1 )
      goto LABEL_77;
    v66 = v35 + 1;
    v75 = v35 + 1;
  }
  v29 = a4[1];
  v74 = v29;
  v31 = v73 + v76 + v67;
  v67 = v31;
  v69 = v31;
  PoolWithTag = P;
  if ( !P )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v65 + 360), 0x4146744Eu);
    P = PoolWithTag;
  }
  *(_QWORD *)v64 = *(_QWORD *)v60;
  NtfsRedoAttribute(a1, a2, (__int64 *)v61, (__int64 *)v64, PoolWithTag, v31, (unsigned __int16 *)a4);
  v35 = v66;
  if ( v66 )
  {
    v28 = *(_QWORD *)v64;
    if ( *(_QWORD *)v64 != *(_QWORD *)v60 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 223528, v34, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B00036928LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223533LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 223533LL);
    }
    goto LABEL_51;
  }
  NtfsCleanupAttributeContext(v33, a4);
  memset(a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          (__int64)v68,
          0,
          0LL,
          0,
          (__int64)a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223409, v43, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000368B1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223409LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223409LL);
  }
  v28 = *(_QWORD *)v64;
  if ( *(__int64 *)v64 >= *(__int64 *)v60 )
  {
    v46 = a4[1];
    v74 = v46;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v55 = a2 + 248;
      LODWORD(v54) = *(_DWORD *)(a2 + 240);
      WPP_SF_qqqiDZDDiii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Cu,
        *(unsigned __int16 *)(v46 + 16),
        v65,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v54);
    }
    if ( *(_DWORD *)(v46 + 44) != 15 || *(_WORD *)(v46 + 42) )
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (PVOID *)a4);
    }
    else
    {
      NtfsDeleteAttributeAllocation(a1, a2, v42, (__int64)v64, a4, 0);
      v28 = *(_QWORD *)v64;
    }
    v79 = 1;
    v63 = 1;
  }
  else
  {
    *(_QWORD *)v72 = *(_QWORD *)v60;
    v44 = *a4;
    v74 = a4[1];
    v69 = *(_DWORD *)(v44 + 4) + *(_DWORD *)(v74 + 28) - *(_DWORD *)(v74 + 24);
    v28 = ++*(_QWORD *)v64;
    NtfsRedoAttribute(a1, a2, (__int64 *)v64, (__int64 *)v72, P, v69, (unsigned __int16 *)a4);
    if ( *(_QWORD *)v72 != *(_QWORD *)v60 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 223454, v45, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A000368DELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223459LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 223459LL);
    }
  }
  v75 = 1;
LABEL_77:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqii(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v60, 0LL, 0LL, 0LL, 0LL, &v65, 0LL, v55)
    && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v68, 0LL, 0LL, 0LL, 0LL, &v65, 0LL, v57) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 223667LL);
    ExRaiseStatus(-1073741437);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqiiq(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 384, v65, &v76, &v73) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 223774LL);
    ExRaiseStatus(-1073741437);
  }
  v38 = *(_QWORD *)v60;
  v39 = v73;
  if ( *(__int64 *)v60 < v73 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqqiii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x25u,
        *(__int64 *)v60,
        *(_QWORD *)(a2 + 176),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v73,
        *(_QWORD *)v60);
      v38 = *(_QWORD *)v60;
    }
    v39 = v38;
    v73 = v38;
  }
  v40 = v39;
  if ( !v79 )
    v40 = v28 - 1;
  if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v61, v40, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 223979LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 223979LL);
  }
  v17 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v47 = v39;
    if ( !v79 )
      v47 = v28 - 1;
    WPP_SF_qqqiii(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x27u,
      *(_QWORD *)(a2 + 168),
      *(_QWORD *)(a2 + 176),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)v61,
      v47);
  }
  if ( !v79 && !NtfsDefineNtfsMcbRange(a2 + 384, v28, v39, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 223995LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 223995LL);
  }
  v19 = v79;
  if ( !v79 )
  {
    v17 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqqiii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x28u,
        v41,
        *(_QWORD *)(a2 + 176),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v28,
        v39);
    }
  }
  v18 = v59 | 2;
  v70 = v59 | 2;
LABEL_12:
  v20 = a3;
LABEL_13:
  if ( (v20 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)&v77,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224035, v50, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036B23LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224035LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 224035LL);
    }
  }
  else if ( v19 )
  {
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)v60,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224042, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036B2ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224042LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 224042LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v18;
}
