/*
 * XREFs of NtfsMergeFileRecords2 @ 0x1C0136850
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C0199160 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C019B8FC (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0015148 (NtfsDefineNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_qqqxDZDDxxx @ 0x1C003B16C (WPP_SF_qqqxDZDDxxx.c)
 *     WPP_SF_qqqxDZxxxDD @ 0x1C003B480 (WPP_SF_qqqxDZxxxDD.c)
 *     WPP_SF_qqqxx @ 0x1C003B690 (WPP_SF_qqqxx.c)
 *     WPP_SF_qqqxxq @ 0x1C003B710 (WPP_SF_qqqxxq.c)
 *     WPP_SF_qqqxxx @ 0x1C003B79C (WPP_SF_qqqxxx.c)
 *     NtfsLookupRangePtrRunsRange @ 0x1C00449A8 (NtfsLookupRangePtrRunsRange.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00B4FBC (NtfsDeleteAttributeAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsRedoAttribute @ 0x1C019D1BC (NtfsRedoAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsMergeFileRecords2(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  char v8; // r12
  __int64 v9; // r8
  bool v10; // zf
  __int64 v11; // r9
  __int64 v12; // r13
  int v13; // r10d
  __int64 v14; // rcx
  unsigned int v15; // edx
  char v16; // r9
  unsigned int v17; // esi
  __int64 v18; // rcx
  const UNICODE_STRING *v19; // r15
  unsigned int v20; // r8d
  __int64 v21; // rdx
  char v22; // al
  __int64 v23; // r8
  char v24; // al
  int v25; // r9d
  unsigned int v26; // esi
  char v27; // r12
  int v28; // r9d
  __int64 v29; // r15
  __int64 v30; // r13
  unsigned __int8 v31; // r12
  __int64 v32; // rax
  __int64 v33; // r15
  __int64 v34; // rsi
  __int64 v35; // rcx
  int v36; // r15d
  PVOID PoolWithTag; // rax
  __int64 v38; // rcx
  int v39; // r9d
  int v40; // eax
  __int64 v41; // r8
  int v42; // r9d
  __int64 v43; // rdx
  int v44; // r9d
  __int64 v45; // rsi
  int v46; // r9d
  __int64 v47; // r8
  __int64 v48; // rsi
  __int64 v49; // r8
  __int64 v50; // r8
  __int64 v51; // rax
  unsigned int v52; // r8d
  __int64 v53; // rdx
  char v54; // al
  int v55; // r9d
  PULONG v57; // [rsp+38h] [rbp-100h]
  PULONG v58; // [rsp+38h] [rbp-100h]
  PULONG v59; // [rsp+38h] [rbp-100h]
  __int64 v60; // [rsp+48h] [rbp-F0h]
  __int64 v61; // [rsp+48h] [rbp-F0h]
  __int64 v62; // [rsp+50h] [rbp-E8h]
  unsigned __int8 v63; // [rsp+70h] [rbp-C8h]
  unsigned int v64; // [rsp+74h] [rbp-C4h]
  int v65[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v66[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v67; // [rsp+88h] [rbp-B0h]
  char v68; // [rsp+89h] [rbp-AFh]
  int v69[2]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v70; // [rsp+98h] [rbp-A0h] BYREF
  int v71; // [rsp+A0h] [rbp-98h]
  unsigned int v72; // [rsp+A4h] [rbp-94h]
  int v73[2]; // [rsp+A8h] [rbp-90h] BYREF
  int v74; // [rsp+B0h] [rbp-88h]
  int v75; // [rsp+B4h] [rbp-84h]
  PVOID P; // [rsp+B8h] [rbp-80h]
  __int64 v77; // [rsp+C0h] [rbp-78h] BYREF
  int v78[2]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v79; // [rsp+D0h] [rbp-68h]
  unsigned int v80; // [rsp+D8h] [rbp-60h]
  int v81; // [rsp+DCh] [rbp-5Ch]
  __int64 v82; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v83; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v84[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v85; // [rsp+148h] [rbp+10h]

  P = 0LL;
  v70 = *(_QWORD *)(a2 + 176);
  v71 = 0;
  v64 = 0;
  v8 = 1;
  v85 = 0;
  if ( (a3 & 6) == 6 )
    return 0LL;
  v9 = *a4;
  v10 = (a3 & 4) == 0;
  v69[0] = a3 & 4;
  v11 = *(_QWORD *)(v9 + 16);
  v77 = v11;
  if ( v10 )
    v83 = v11;
  else
    v83 = *(_QWORD *)(v9 + 24);
  while ( 1 )
  {
    if ( ((v12 = a4[1],
           *(_QWORD *)v78 = v12,
           v79 = v12,
           v13 = *(unsigned __int16 *)(v9 + 32),
           LODWORD(v82) = v13,
           v14 = *(_QWORD *)(a2 + 176),
           v15 = *(_DWORD *)(v14 + 352) - ((2 * (*(_DWORD *)(v14 + 352) >> 9) + 7) & 0xFFFFFFF8) - v13 - 64,
           *(_BYTE *)(a2 + 444))
       || (*(_DWORD *)(a2 + 496) & 1) != 0)
      && v11 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v14 + 472)) >> *(_BYTE *)(v14 + 480) )
    {
      v17 = (v15 >> 1) + (v15 >> 2) + (v15 >> 3);
      v16 = a3;
    }
    else
    {
      v16 = a3;
      v17 = *(_DWORD *)(v14 + 352) - ((2 * (*(_DWORD *)(v14 + 352) >> 9) + 7) & 0xFFFFFFF8) - v13 - 64;
      if ( (a3 & 8) == 0 )
      {
        v63 = 0;
        v17 = v15 >> 1;
        goto LABEL_8;
      }
    }
    v63 = 1;
LABEL_8:
    *(_QWORD *)v73 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)v66 = *(_QWORD *)v73;
    *(_QWORD *)v65 = *(_QWORD *)(v9 + 24);
    v18 = (unsigned int)(*(_DWORD *)(v12 + 28) - *(_DWORD *)(v12 + 24));
    v72 = v18;
    v74 = v18;
    v80 = *(_DWORD *)(v9 + 4) - v13;
    if ( v80 >= v17 || !(_DWORD)v18 )
    {
      if ( !v8 )
        goto LABEL_20;
      if ( (v16 & 2) != 0 )
      {
        if ( (v16 & 1) != 0 )
        {
LABEL_20:
          v26 = v64;
LABEL_21:
          v27 = 0;
          goto LABEL_22;
        }
        v52 = *(_DWORD *)(a2 + 240);
        v53 = *(_QWORD *)(a2 + 168);
        if ( a4[5] )
        {
          LODWORD(v57) = 0;
          v54 = NtfsLookupExternalAttribute(
                  a1,
                  v53,
                  v52,
                  (const UNICODE_STRING *)(a2 + 248),
                  0LL,
                  0,
                  0LL,
                  (size_t)v57,
                  (__int64)a4);
        }
        else
        {
          v54 = NtfsLookupInFileRecord(a1, v53, 0LL, v52, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)a4);
        }
        v26 = v64;
        if ( !v54 )
        {
          v26 = v64 | 1;
          v75 = v64 | 1;
          goto LABEL_21;
        }
        v24 = a3;
LABEL_197:
        v27 = 0;
        goto LABEL_23;
      }
    }
    v19 = (const UNICODE_STRING *)(a2 + 248);
    v20 = *(_DWORD *)(a2 + 240);
    v21 = *(_QWORD *)(a2 + 168);
    if ( a4[5] )
    {
      LODWORD(v57) = 0;
      v22 = NtfsLookupExternalAttribute(
              a1,
              v21,
              v20,
              (const UNICODE_STRING *)(a2 + 248),
              0LL,
              0,
              0LL,
              (size_t)v57,
              (__int64)a4);
    }
    else
    {
      v22 = NtfsLookupInFileRecord(a1, v21, 0LL, v20, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)a4);
    }
    if ( !v22 )
    {
      v64 |= 1u;
      v75 = v64;
      goto LABEL_15;
    }
    v29 = *a4;
    v30 = a4[1];
    *(_QWORD *)v78 = v30;
    v79 = v30;
    v18 = *(_DWORD *)(v29 + 4) - (unsigned int)*(unsigned __int16 *)(v29 + 32);
    if ( v8 && v69[0]
      || a2 == *(_QWORD *)(v70 + 48) && !*(_QWORD *)v66
      || !v63 && (v72 < (unsigned int)v18 || (unsigned int)v18 >= v17)
      || *(_QWORD *)(v29 + 16) != *(_QWORD *)v65 + 1LL
      || (v18 = *(unsigned __int16 *)(v30 + 20), v18 + v30 != v29)
      || (v18 = (unsigned int)(*(_DWORD *)(v29 + 4) + v18) + 8LL, v18 != *(_DWORD *)(v30 + 24))
      || (v18 = *(_QWORD *)v66, (__int64)(*(_QWORD *)(v29 + 24) - *(_QWORD *)v66) > 0x7FFFFFFFFFFFLL) )
    {
      if ( *(_QWORD *)v66 != v77 )
        goto LABEL_20;
LABEL_60:
      v19 = (const UNICODE_STRING *)(a2 + 248);
      goto LABEL_15;
    }
    v8 = 0;
    v67 = 0;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v66, 0LL, 0LL, 0LL, 0LL, v84, 0LL) )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x1000000) != 0 && *(__int64 *)v65 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v70 + 480) )
        *(_DWORD *)(a1 + 4) |= 4u;
      NtfsPreloadAllocation(a1, a2, *(LONGLONG *)v66, *(__int64 *)v65);
      *(_DWORD *)(a1 + 4) &= ~4u;
    }
    *(_QWORD *)v73 = *(_QWORD *)(v29 + 16);
    *(_QWORD *)v65 = *(_QWORD *)(v29 + 24);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v73, 0LL, 0LL, 0LL, 0LL, v84, 0LL) )
      goto LABEL_60;
    if ( (*(_DWORD *)(a1 + 12) & 0x1000000) != 0 && *(__int64 *)v65 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v70 + 480) )
      *(_DWORD *)(a1 + 4) |= 4u;
    NtfsPreloadAllocation(a1, a2, *(LONGLONG *)v73, *(__int64 *)v65);
    *(_DWORD *)(a1 + 4) &= ~4u;
    v19 = (const UNICODE_STRING *)(a2 + 248);
LABEL_15:
    if ( !v8 )
      break;
    v24 = a3;
    if ( (a3 & 2) != 0 )
    {
      v26 = v64;
      goto LABEL_197;
    }
    if ( !*(_QWORD *)v66 )
    {
      v27 = 0;
      v26 = v64;
      goto LABEL_23;
    }
    --*(_QWORD *)v66;
    v8 = 0;
    v67 = 0;
    NtfsCleanupAttributeContext(v18, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v19,
            v66,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222102, v25, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036396LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222102LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 222102LL);
    }
    v9 = *a4;
    v11 = v77;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    v31 = v63;
  }
  else
  {
    v31 = v63;
    LODWORD(v58) = *(_DWORD *)(a2 + 240);
    WPP_SF_qqqxDZxxxDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_QWORD *)(a2 + 168),
      v23,
      v70,
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      v58,
      v19,
      *(_QWORD *)v66,
      *(_QWORD *)v73,
      *(_QWORD *)v65,
      v63,
      0);
  }
  if ( *(_DWORD *)(a2 + 392) == 1 )
  {
    v32 = *(_QWORD *)(a2 + 480);
    if ( v32 )
    {
      if ( *(__int64 *)v66 < *(_QWORD *)(v32 + 64) )
      {
        *(_QWORD *)(v32 + 64) = *(_QWORD *)v66;
        v32 = *(_QWORD *)(a2 + 480);
      }
      if ( *(__int64 *)v65 > *(_QWORD *)(v32 + 72) )
        *(_QWORD *)(v32 + 72) = *(_QWORD *)v65;
    }
  }
  v33 = *(_QWORD *)v69;
  v34 = *(_QWORD *)v78;
  while ( 1 )
  {
    v35 = *a4;
    if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v66 )
      break;
    if ( !v31 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v62) = *(_DWORD *)(v34 + 44);
        LODWORD(v60) = *(unsigned __int16 *)(v34 + 16);
        LODWORD(v58) = *(_DWORD *)(a2 + 240);
        WPP_SF_qqqxDZDDxxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          *(unsigned __int16 *)(v34 + 16),
          v70,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          v58,
          a2 + 248,
          v60,
          v62,
          *(_QWORD *)v66,
          v33,
          *(_QWORD *)v65);
      }
      if ( *(_DWORD *)(v34 + 44) != 15 || *(_WORD *)(v34 + 42) )
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (__int64)a4);
      }
      else
      {
        NtfsDeleteAttributeAllocation(a1, a2, v23, (__int64)v69, a4, 0);
        v33 = *(_QWORD *)v69;
      }
      v85 = 1;
      v68 = 1;
    }
    v40 = v71;
    if ( !v71 )
    {
      NtfsCleanupAttributeContext(v35, a4);
      memset(a4, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              v66,
              0,
              0LL,
              0,
              (__int64)a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222390, v46, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000364B6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222390LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 222390LL);
      }
      if ( v31 )
        continue;
      v40 = v71;
    }
LABEL_129:
    if ( v40 == 1 )
      goto LABEL_130;
    v71 = v40 + 1;
    v81 = v40 + 1;
  }
  v34 = a4[1];
  v79 = v34;
  v36 = v82 + v80 + v72;
  v72 = v36;
  v74 = v36;
  PoolWithTag = P;
  if ( !P )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v70 + 352), 0x4146744Eu);
    P = PoolWithTag;
  }
  *(_QWORD *)v69 = *(_QWORD *)v65;
  NtfsRedoAttribute(a1, a2, (int)v66, (int)v69, PoolWithTag, v36, (__int64)a4);
  v40 = v71;
  if ( v71 )
  {
    v33 = *(_QWORD *)v69;
    if ( *(_QWORD *)v69 != *(_QWORD *)v65 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 222319, v39, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B0003646FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222324LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 222324LL);
    }
    goto LABEL_129;
  }
  NtfsCleanupAttributeContext(v38, a4);
  memset(a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          v73,
          0,
          0LL,
          0,
          (__int64)a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222200, v42, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000363F8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222200LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 222200LL);
  }
  v33 = *(_QWORD *)v69;
  if ( *(__int64 *)v69 >= *(__int64 *)v65 )
  {
    v45 = a4[1];
    v79 = v45;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(v62) = *(_DWORD *)(v45 + 44);
      LODWORD(v61) = *(unsigned __int16 *)(v45 + 16);
      LODWORD(v59) = *(_DWORD *)(a2 + 240);
      WPP_SF_qqqxDZDDxxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        *(unsigned __int16 *)(v45 + 16),
        v70,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v59,
        a2 + 248,
        v61,
        v62,
        *(_QWORD *)v66,
        *(_QWORD *)v69,
        *(_QWORD *)v65);
    }
    if ( *(_DWORD *)(v45 + 44) != 15 || *(_WORD *)(v45 + 42) )
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (__int64)a4);
    }
    else
    {
      NtfsDeleteAttributeAllocation(a1, a2, v41, (__int64)v69, a4, 0);
      v33 = *(_QWORD *)v69;
    }
    v85 = 1;
    v68 = 1;
  }
  else
  {
    *(_QWORD *)v78 = *(_QWORD *)v65;
    v43 = *a4;
    v79 = a4[1];
    v74 = *(_DWORD *)(v43 + 4) + *(_DWORD *)(v79 + 28) - *(_DWORD *)(v79 + 24);
    v33 = ++*(_QWORD *)v69;
    NtfsRedoAttribute(a1, a2, (int)v69, (int)v78, P, v74, (__int64)a4);
    if ( *(_QWORD *)v78 != *(_QWORD *)v65 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 222245, v44, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A00036425LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222250LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 222250LL);
    }
  }
  v81 = 1;
LABEL_130:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v65, 0LL, 0LL, 0LL, 0LL, &v70, 0LL)
    && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v73, 0LL, 0LL, 0LL, 0LL, &v70, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 222458LL);
    ExRaiseStatus(-1073741437);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqxxq(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 384, v70, &v82, &v77) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 222565LL);
    ExRaiseStatus(-1073741437);
  }
  v47 = *(_QWORD *)v65;
  v48 = v77;
  if ( *(__int64 *)v65 < v77 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqqxxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Du,
        *(__int64 *)v65,
        *(_QWORD *)(a2 + 176),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v77,
        *(_QWORD *)v65);
      v47 = *(_QWORD *)v65;
    }
    v48 = v47;
    v77 = v47;
  }
  v49 = v48;
  if ( !v85 )
    v49 = v33 - 1;
  if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v66, v49, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 222770LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 222770LL);
  }
  v18 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v51 = v48;
    if ( !v85 )
      v51 = v33 - 1;
    WPP_SF_qqqxxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Fu,
      *(_QWORD *)(a2 + 168),
      *(_QWORD *)(a2 + 176),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)v66,
      v51);
  }
  if ( !v85 && !NtfsDefineNtfsMcbRange(a2 + 384, v33, v48, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 222786LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 222786LL);
  }
  v27 = v85;
  if ( !v85 )
  {
    v18 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqqxxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x20u,
        v50,
        *(_QWORD *)(a2 + 176),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v33,
        v48);
    }
  }
  v26 = v64 | 2;
  v75 = v64 | 2;
LABEL_22:
  v24 = a3;
LABEL_23:
  if ( (v24 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v18, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            &v83,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222826, v55, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003666ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222826LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 222826LL);
    }
  }
  else if ( v27 )
  {
    NtfsCleanupAttributeContext(v18, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            v65,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222833, v28, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036671LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 222833LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 222833LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v26;
}
