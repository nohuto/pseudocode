/*
 * XREFs of NtfsMergeFileRecords2 @ 0x1C0146C44
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01B41E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01B6B00 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0006198 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qqqiDZDDiii @ 0x1C003F1A0 (WPP_SF_qqqiDZDDiii.c)
 *     WPP_SF_qqqiDZiiiDD @ 0x1C003F4B4 (WPP_SF_qqqiDZiiiDD.c)
 *     WPP_SF_qqqii @ 0x1C003F644 (WPP_SF_qqqii.c)
 *     WPP_SF_qqqiii @ 0x1C003F6C4 (WPP_SF_qqqiii.c)
 *     WPP_SF_qqqiiq @ 0x1C003F934 (WPP_SF_qqqiiq.c)
 *     NtfsLookupRangePtrRunsRange @ 0x1C0048B08 (NtfsLookupRangePtrRunsRange.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0108C60 (NtfsDeleteAttributeAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsRedoAttribute @ 0x1C01B83FC (NtfsRedoAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsMergeFileRecords2(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  char v8; // r12
  __int64 v9; // r8
  __int64 v10; // r13
  LONGLONG v11; // r9
  int v12; // r10d
  __int64 v13; // rcx
  unsigned int v14; // edx
  char v15; // r11
  unsigned int v16; // esi
  __int64 v17; // rcx
  const UNICODE_STRING *v18; // r14
  unsigned int v19; // r8d
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // r8
  char v23; // al
  int v24; // r9d
  unsigned int v25; // esi
  char v26; // r12
  int v27; // r9d
  __int64 v28; // r14
  char v29; // r12
  __int64 v30; // rax
  __int64 v31; // r14
  LONGLONG v32; // rsi
  __int64 v33; // rcx
  int v34; // r14d
  PVOID PoolWithTag; // rax
  __int64 v36; // rcx
  int v37; // r9d
  int v38; // eax
  __int64 v39; // r8
  int v40; // r9d
  __int64 v41; // rdx
  int v42; // r9d
  __int64 v43; // rsi
  int v44; // r9d
  LONGLONG v45; // r8
  __int64 v46; // rsi
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // rax
  unsigned int v50; // r8d
  __int64 v51; // rdx
  char v52; // al
  int v53; // r9d
  PULONG v55; // [rsp+38h] [rbp-100h]
  PULONG v56; // [rsp+38h] [rbp-100h]
  PULONG v57; // [rsp+38h] [rbp-100h]
  unsigned int v58; // [rsp+40h] [rbp-F8h]
  unsigned int v59; // [rsp+40h] [rbp-F8h]
  unsigned int v60; // [rsp+40h] [rbp-F8h]
  char v61; // [rsp+70h] [rbp-C8h]
  unsigned int v62; // [rsp+74h] [rbp-C4h]
  int v63[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v64[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v65; // [rsp+88h] [rbp-B0h]
  char v66; // [rsp+89h] [rbp-AFh]
  __int64 v67; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v68; // [rsp+98h] [rbp-A0h] BYREF
  int v69; // [rsp+A0h] [rbp-98h]
  unsigned int v70; // [rsp+A4h] [rbp-94h]
  int v71[2]; // [rsp+A8h] [rbp-90h] BYREF
  int v72; // [rsp+B0h] [rbp-88h]
  int v73; // [rsp+B4h] [rbp-84h]
  PVOID P; // [rsp+B8h] [rbp-80h]
  LONGLONG v75; // [rsp+C0h] [rbp-78h]
  __int64 v76; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v77; // [rsp+D0h] [rbp-68h]
  int v78; // [rsp+D8h] [rbp-60h]
  __int64 v79; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v80; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v81[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v82; // [rsp+148h] [rbp+10h]

  P = 0LL;
  v68 = *(_QWORD *)(a2 + 176);
  v69 = 0;
  v62 = 0;
  v8 = 1;
  v82 = 0;
  if ( (a3 & 6) == 6 )
    return 0LL;
  v9 = *a4;
  LODWORD(v67) = a3 & 4;
  v10 = *(_QWORD *)(v9 + 16);
  if ( (a3 & 4) != 0 )
    v80 = *(_QWORD *)(v9 + 24);
  else
    v80 = *(_QWORD *)(v9 + 16);
  while ( 1 )
  {
    if ( ((v11 = a4[1],
           v75 = v11,
           v77 = v11,
           v12 = *(unsigned __int16 *)(v9 + 32),
           LODWORD(v76) = v12,
           v13 = *(_QWORD *)(a2 + 176),
           v14 = *(_DWORD *)(v13 + 352) - ((2 * (*(_DWORD *)(v13 + 352) >> 9) + 7) & 0xFFFFFFF8) - v12 - 64,
           *(_BYTE *)(a2 + 444))
       || (*(_DWORD *)(a2 + 496) & 1) != 0)
      && v10 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v13 + 472)) >> *(_BYTE *)(v13 + 480) )
    {
      v16 = (v14 >> 1) + (v14 >> 2) + (v14 >> 3);
      v15 = a3;
    }
    else
    {
      v15 = a3;
      v16 = *(_DWORD *)(v13 + 352) - ((2 * (*(_DWORD *)(v13 + 352) >> 9) + 7) & 0xFFFFFFF8) - v12 - 64;
      if ( (a3 & 8) == 0 )
      {
        v61 = 0;
        v16 = v14 >> 1;
        goto LABEL_8;
      }
    }
    v61 = 1;
LABEL_8:
    *(_QWORD *)v71 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)v64 = *(_QWORD *)v71;
    *(_QWORD *)v63 = *(_QWORD *)(v9 + 24);
    v17 = (unsigned int)(*(_DWORD *)(v11 + 28) - *(_DWORD *)(v11 + 24));
    v70 = v17;
    v72 = v17;
    LODWORD(v79) = *(_DWORD *)(v9 + 4) - v12;
    if ( (unsigned int)v79 >= v16 || !(_DWORD)v17 )
    {
      if ( !v8 )
        goto LABEL_20;
      if ( (v15 & 2) != 0 )
      {
        if ( (v15 & 1) != 0 )
        {
LABEL_20:
          v25 = v62;
LABEL_21:
          v26 = 0;
          goto LABEL_22;
        }
        v50 = *(_DWORD *)(a2 + 240);
        v51 = *(_QWORD *)(a2 + 168);
        if ( a4[5] )
        {
          LODWORD(v55) = 0;
          v52 = NtfsLookupExternalAttribute(
                  a1,
                  v51,
                  v50,
                  (const UNICODE_STRING *)(a2 + 248),
                  0LL,
                  0,
                  0LL,
                  (size_t)v55,
                  (__int64)a4);
        }
        else
        {
          v52 = NtfsLookupInFileRecord(a1, v51, 0LL, v50, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)a4);
        }
        v25 = v62;
        if ( !v52 )
        {
          v25 = v62 | 1;
          v73 = v62 | 1;
          goto LABEL_21;
        }
        v23 = a3;
LABEL_197:
        v26 = 0;
        goto LABEL_23;
      }
    }
    v18 = (const UNICODE_STRING *)(a2 + 248);
    v19 = *(_DWORD *)(a2 + 240);
    v20 = *(_QWORD *)(a2 + 168);
    if ( a4[5] )
    {
      LODWORD(v55) = 0;
      v21 = NtfsLookupExternalAttribute(
              a1,
              v20,
              v19,
              (const UNICODE_STRING *)(a2 + 248),
              0LL,
              0,
              0LL,
              (size_t)v55,
              (__int64)a4);
    }
    else
    {
      v21 = NtfsLookupInFileRecord(a1, v20, 0LL, v19, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)a4);
    }
    if ( !v21 )
    {
      v62 |= 1u;
      v73 = v62;
      goto LABEL_15;
    }
    v28 = *a4;
    v22 = a4[1];
    v75 = v22;
    v77 = v22;
    v17 = *(_DWORD *)(v28 + 4) - (unsigned int)*(unsigned __int16 *)(v28 + 32);
    if ( v8 && (_DWORD)v67
      || a2 == *(_QWORD *)(v68 + 48) && !*(_QWORD *)v64
      || !v61 && (v70 < (unsigned int)v17 || (unsigned int)v17 >= v16)
      || *(_QWORD *)(v28 + 16) != *(_QWORD *)v63 + 1LL
      || (v17 = *(unsigned __int16 *)(v22 + 20), v22 + v17 != v28)
      || (v17 = (unsigned int)(*(_DWORD *)(v28 + 4) + v17) + 8LL, v17 != *(_DWORD *)(v22 + 24))
      || (v17 = *(_QWORD *)v64, (__int64)(*(_QWORD *)(v28 + 24) - *(_QWORD *)v64) > 0x7FFFFFFFFFFFLL) )
    {
      if ( *(_QWORD *)v64 != v10 )
        goto LABEL_20;
LABEL_60:
      v18 = (const UNICODE_STRING *)(a2 + 248);
      goto LABEL_15;
    }
    v8 = 0;
    v65 = 0;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v64, 0LL, 0LL, 0LL, 0LL, v81, 0LL, v58) )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x1000000) != 0 && *(__int64 *)v63 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v68 + 480) )
        *(_DWORD *)(a1 + 4) |= 4u;
      NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v64, *(LONGLONG *)v63, 0LL);
      *(_DWORD *)(a1 + 4) &= ~4u;
    }
    *(_QWORD *)v71 = *(_QWORD *)(v28 + 16);
    *(_QWORD *)v63 = *(_QWORD *)(v28 + 24);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v71, 0LL, 0LL, 0LL, 0LL, v81, 0LL, v59) )
      goto LABEL_60;
    if ( (*(_DWORD *)(a1 + 12) & 0x1000000) != 0 && *(__int64 *)v63 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v68 + 480) )
      *(_DWORD *)(a1 + 4) |= 4u;
    NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v71, *(LONGLONG *)v63, 0LL);
    *(_DWORD *)(a1 + 4) &= ~4u;
    v18 = (const UNICODE_STRING *)(a2 + 248);
LABEL_15:
    if ( !v8 )
      break;
    v23 = a3;
    if ( (a3 & 2) != 0 )
    {
      v25 = v62;
      goto LABEL_197;
    }
    if ( !*(_QWORD *)v64 )
    {
      v26 = 0;
      v25 = v62;
      goto LABEL_23;
    }
    --*(_QWORD *)v64;
    v8 = 0;
    v65 = 0;
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v18,
            (__int64)v64,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223477, v24, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000368F5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223477LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223477LL);
    }
    v9 = *a4;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    v29 = v61;
  }
  else
  {
    v29 = v61;
    v58 = (unsigned int)v18;
    LODWORD(v56) = *(_DWORD *)(a2 + 240);
    WPP_SF_qqqiDZiiiDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_QWORD *)(a2 + 168),
      v22,
      v68,
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      v56);
  }
  if ( *(_DWORD *)(a2 + 392) == 1 )
  {
    v30 = *(_QWORD *)(a2 + 480);
    if ( v30 )
    {
      if ( *(__int64 *)v64 < *(_QWORD *)(v30 + 64) )
      {
        *(_QWORD *)(v30 + 64) = *(_QWORD *)v64;
        v30 = *(_QWORD *)(a2 + 480);
      }
      if ( *(__int64 *)v63 > *(_QWORD *)(v30 + 72) )
        *(_QWORD *)(v30 + 72) = *(_QWORD *)v63;
    }
  }
  v31 = v67;
  v32 = v75;
  while ( 1 )
  {
    v33 = *a4;
    if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v64 )
      break;
    if ( !v29 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        v58 = a2 + 248;
        LODWORD(v56) = *(_DWORD *)(a2 + 240);
        WPP_SF_qqqiDZDDiii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Du,
          *(unsigned __int16 *)(v32 + 16),
          v68,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          v56);
      }
      if ( *(_DWORD *)(v32 + 44) != 15 || *(_WORD *)(v32 + 42) )
      {
        NtfsDeleteAttributeRecord((_QWORD *)a1, *(_QWORD *)(a2 + 168), 3, (int **)a4);
      }
      else
      {
        NtfsDeleteAttributeAllocation(a1, a2, v22, &v67, a4, 0);
        v31 = v67;
      }
      v82 = 1;
      v66 = 1;
    }
    v38 = v69;
    if ( !v69 )
    {
      NtfsCleanupAttributeContext(v33, a4);
      memset(a4, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              (__int64)v64,
              0,
              0LL,
              0,
              (__int64)a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223765, v44, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036A15LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223765LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223765LL);
      }
      if ( v29 )
        continue;
      v38 = v69;
    }
LABEL_129:
    if ( v38 == 1 )
      goto LABEL_130;
    v69 = v38 + 1;
    v78 = v38 + 1;
  }
  v32 = a4[1];
  v77 = v32;
  v34 = v76 + v79 + v70;
  v70 = v34;
  v72 = v34;
  PoolWithTag = P;
  if ( !P )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v68 + 352), 0x4146744Eu);
    P = PoolWithTag;
  }
  v67 = *(_QWORD *)v63;
  NtfsRedoAttribute(a1, PoolWithTag, v34, (__int64)a4);
  v38 = v69;
  if ( v69 )
  {
    v31 = v67;
    if ( v67 != *(_QWORD *)v63 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 223694, v37, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B000369CELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223699LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 223699LL);
    }
    goto LABEL_129;
  }
  NtfsCleanupAttributeContext(v36, a4);
  memset(a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          (__int64)v71,
          0,
          0LL,
          0,
          (__int64)a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223575, v40, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036957LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223575LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223575LL);
  }
  v31 = v67;
  if ( v67 >= *(__int64 *)v63 )
  {
    v43 = a4[1];
    v77 = v43;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v58 = a2 + 248;
      LODWORD(v57) = *(_DWORD *)(a2 + 240);
      WPP_SF_qqqiDZDDiii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Cu,
        *(unsigned __int16 *)(v43 + 16),
        v68,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v57);
    }
    if ( *(_DWORD *)(v43 + 44) != 15 || *(_WORD *)(v43 + 42) )
    {
      NtfsDeleteAttributeRecord((_QWORD *)a1, *(_QWORD *)(a2 + 168), 3, (int **)a4);
    }
    else
    {
      NtfsDeleteAttributeAllocation(a1, a2, v39, &v67, a4, 0);
      v31 = v67;
    }
    v82 = 1;
    v66 = 1;
  }
  else
  {
    v75 = *(_QWORD *)v63;
    v41 = *a4;
    v77 = a4[1];
    v72 = *(_DWORD *)(v41 + 4) + *(_DWORD *)(v77 + 28) - *(_DWORD *)(v77 + 24);
    v31 = ++v67;
    NtfsRedoAttribute(a1, P, v72, (__int64)a4);
    if ( v75 != *(_QWORD *)v63 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 223620, v42, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A00036984LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223625LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 223625LL);
    }
  }
  v78 = 1;
LABEL_130:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqii(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v63, 0LL, 0LL, 0LL, 0LL, &v68, 0LL, v58)
    && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v71, 0LL, 0LL, 0LL, 0LL, &v68, 0LL, v60) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 223833LL);
    ExRaiseStatus(-1073741437);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqiiq(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 384, v68, &v79, &v76) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 223940LL);
    ExRaiseStatus(-1073741437);
  }
  v45 = *(_QWORD *)v63;
  v46 = v76;
  if ( *(__int64 *)v63 < v76 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqqiii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x25u,
        *(__int64 *)v63,
        *(_QWORD *)(a2 + 176),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v76,
        *(_QWORD *)v63);
      v45 = *(_QWORD *)v63;
    }
    v46 = v45;
    v76 = v45;
  }
  v47 = v46;
  if ( !v82 )
    v47 = v31 - 1;
  if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v64, v47, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 224145LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224145LL);
  }
  v17 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v49 = v46;
    if ( !v82 )
      v49 = v31 - 1;
    WPP_SF_qqqiii(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x27u,
      *(_QWORD *)(a2 + 168),
      *(_QWORD *)(a2 + 176),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)v64,
      v49);
  }
  if ( !v82 && !NtfsDefineNtfsMcbRange(a2 + 384, v31, v46, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 224161LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224161LL);
  }
  v26 = v82;
  if ( !v82 )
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
        v48,
        *(_QWORD *)(a2 + 176),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v31,
        v46);
    }
  }
  v25 = v62 | 2;
  v73 = v62 | 2;
LABEL_22:
  v23 = a3;
LABEL_23:
  if ( (v23 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)&v80,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224201, v53, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036BC9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224201LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 224201LL);
    }
  }
  else if ( v26 )
  {
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)v63,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224208, v27, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036BD0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224208LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 224208LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v25;
}
