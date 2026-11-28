/*
 * XREFs of NtfsMergeFileRecords2 @ 0x1C0135FD8
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01C7280 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01C9A10 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsLookupRangePtrRunsRange @ 0x1C0001BEC (NtfsLookupRangePtrRunsRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C000E418 (NtfsDefineNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_qqqiDZDDiii @ 0x1C0040A04 (WPP_SF_qqqiDZDDiii.c)
 *     WPP_SF_qqqiDZiiiDD @ 0x1C0040D18 (WPP_SF_qqqiDZiiiDD.c)
 *     WPP_SF_qqqii @ 0x1C0040EA8 (WPP_SF_qqqii.c)
 *     WPP_SF_qqqiii @ 0x1C0040F28 (WPP_SF_qqqiii.c)
 *     WPP_SF_qqqiiq @ 0x1C0041198 (WPP_SF_qqqiiq.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRedoAttribute @ 0x1C00B0ED4 (NtfsRedoAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0145880 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  int v52; // [rsp+28h] [rbp-110h]
  int v53; // [rsp+28h] [rbp-110h]
  PULONG v54; // [rsp+38h] [rbp-100h]
  PULONG v55; // [rsp+38h] [rbp-100h]
  PULONG v56; // [rsp+38h] [rbp-100h]
  unsigned int v57; // [rsp+40h] [rbp-F8h]
  unsigned int v58; // [rsp+40h] [rbp-F8h]
  unsigned int v59; // [rsp+40h] [rbp-F8h]
  char v60; // [rsp+70h] [rbp-C8h]
  unsigned int v61; // [rsp+74h] [rbp-C4h]
  int v62[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v63[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v64; // [rsp+88h] [rbp-B0h]
  char v65; // [rsp+89h] [rbp-AFh]
  int v66[2]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v67; // [rsp+98h] [rbp-A0h] BYREF
  int v68; // [rsp+A0h] [rbp-98h]
  unsigned int v69; // [rsp+A4h] [rbp-94h]
  int v70[2]; // [rsp+A8h] [rbp-90h] BYREF
  int v71; // [rsp+B0h] [rbp-88h]
  int v72; // [rsp+B4h] [rbp-84h]
  PVOID P; // [rsp+B8h] [rbp-80h]
  int v74[2]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v75; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v76; // [rsp+D0h] [rbp-68h]
  int v77; // [rsp+D8h] [rbp-60h]
  __int64 v78; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v79; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v80[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v81; // [rsp+148h] [rbp+10h]

  P = 0LL;
  v67 = *(_QWORD *)(a2 + 176);
  v68 = 0;
  v61 = 0;
  v8 = 1;
  v81 = 0;
  if ( (a3 & 6) == 6 )
    return 0LL;
  v9 = *a4;
  v66[0] = a3 & 4;
  v10 = *(_QWORD *)(v9 + 16);
  if ( (a3 & 4) != 0 )
    v79 = *(_QWORD *)(v9 + 24);
  else
    v79 = *(_QWORD *)(v9 + 16);
  while ( 1 )
  {
    if ( ((v11 = a4[1],
           *(_QWORD *)v74 = v11,
           v76 = v11,
           v12 = *(unsigned __int16 *)(v9 + 32),
           LODWORD(v75) = v12,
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
        v60 = 0;
        v16 = v14 >> 1;
        goto LABEL_8;
      }
    }
    v60 = 1;
LABEL_8:
    *(_QWORD *)v70 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)v63 = *(_QWORD *)v70;
    *(_QWORD *)v62 = *(_QWORD *)(v9 + 24);
    v17 = (unsigned int)(*(_DWORD *)(v11 + 28) - *(_DWORD *)(v11 + 24));
    v69 = v17;
    v71 = v17;
    LODWORD(v78) = *(_DWORD *)(v9 + 4) - v12;
    if ( (unsigned int)v78 >= v16 || !(_DWORD)v17 )
    {
      if ( !v8 )
        goto LABEL_10;
      if ( (v15 & 2) != 0 )
      {
        if ( (v15 & 1) != 0 )
        {
LABEL_10:
          v18 = v61;
        }
        else
        {
          v48 = *(_QWORD *)(a2 + 168);
          if ( a4[5] )
          {
            LODWORD(v54) = 0;
            v49 = NtfsLookupExternalAttribute(a1, v48, *(_DWORD *)(a2 + 240), 0LL, 0, 0LL, (size_t)v54, (__int64)a4);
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
          v18 = v61;
          if ( v49 )
          {
            v20 = a3;
            goto LABEL_198;
          }
          v18 = v61 | 1;
          v72 = v61 | 1;
        }
        v19 = 0;
        goto LABEL_12;
      }
    }
    v22 = *(_QWORD *)(a2 + 168);
    if ( a4[5] )
    {
      LODWORD(v54) = 0;
      v23 = NtfsLookupExternalAttribute(a1, v22, *(_DWORD *)(a2 + 240), 0LL, 0, 0LL, (size_t)v54, (__int64)a4);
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
      *(_QWORD *)v74 = v24;
      v76 = v24;
      v17 = *(_DWORD *)(v36 + 4) - (unsigned int)*(unsigned __int16 *)(v36 + 32);
      if ( v8 )
      {
        if ( v66[0] )
          goto LABEL_210;
      }
      if ( (a2 != *(_QWORD *)(v67 + 48) || *(_QWORD *)v63)
        && (v60 || v69 >= (unsigned int)v17 && (unsigned int)v17 < v16)
        && *(_QWORD *)(v36 + 16) == *(_QWORD *)v62 + 1LL
        && (v17 = *(unsigned __int16 *)(v24 + 20), v24 + v17 == v36)
        && (v17 = (unsigned int)(*(_DWORD *)(v36 + 4) + v17) + 8LL, v17 == *(_DWORD *)(v24 + 24))
        && (v17 = *(_QWORD *)v63, (__int64)(*(_QWORD *)(v36 + 24) - *(_QWORD *)v63) <= 0x7FFFFFFFFFFFLL) )
      {
        v8 = 0;
        v64 = 0;
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v63, 0LL, 0LL, 0LL, 0LL, v80, 0LL, v57) )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0
            && *(__int64 *)v62 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v67 + 488) )
          {
            *(_DWORD *)(a1 + 4) |= 4u;
          }
          NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v63, *(LONGLONG *)v62, 0LL);
          *(_DWORD *)(a1 + 4) &= ~4u;
        }
        *(_QWORD *)v70 = *(_QWORD *)(v36 + 16);
        *(_QWORD *)v62 = *(_QWORD *)(v36 + 24);
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v70, 0LL, 0LL, 0LL, 0LL, v80, 0LL, v58) )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0
            && *(__int64 *)v62 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v67 + 488) )
          {
            *(_DWORD *)(a1 + 4) |= 4u;
          }
          NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v70, *(LONGLONG *)v62, 0LL);
          *(_DWORD *)(a1 + 4) &= ~4u;
        }
      }
      else
      {
LABEL_210:
        if ( *(_QWORD *)v63 != v10 )
          goto LABEL_10;
      }
    }
    else
    {
      v61 |= 1u;
      v72 = v61;
    }
    if ( !v8 )
      break;
    v20 = a3;
    if ( (a3 & 2) != 0 )
    {
      v18 = v61;
LABEL_198:
      v19 = 0;
      goto LABEL_13;
    }
    if ( !*(_QWORD *)v63 )
    {
      v19 = 0;
      v18 = v61;
      goto LABEL_13;
    }
    --*(_QWORD *)v63;
    v8 = 0;
    v64 = 0;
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223320, v25, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036858LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223320LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223320LL);
    }
    v9 = *a4;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
  {
    v26 = v60;
  }
  else
  {
    v26 = v60;
    v57 = a2 + 248;
    LODWORD(v55) = *(_DWORD *)(a2 + 240);
    WPP_SF_qqqiDZiiiDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_QWORD *)(a2 + 168),
      v24,
      v67,
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      v55);
  }
  if ( *(_DWORD *)(a2 + 392) == 1 )
  {
    v27 = *(_QWORD *)(a2 + 480);
    if ( v27 )
    {
      if ( *(__int64 *)v63 < *(_QWORD *)(v27 + 64) )
      {
        *(_QWORD *)(v27 + 64) = *(_QWORD *)v63;
        v27 = *(_QWORD *)(a2 + 480);
      }
      if ( *(__int64 *)v62 > *(_QWORD *)(v27 + 72) )
        *(_QWORD *)(v27 + 72) = *(_QWORD *)v62;
    }
  }
  v28 = *(_QWORD *)v66;
  v29 = *(_QWORD *)v74;
  while ( 1 )
  {
    v30 = *a4;
    if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v63 )
      break;
    if ( !v26 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        v57 = a2 + 248;
        LODWORD(v55) = *(_DWORD *)(a2 + 240);
        WPP_SF_qqqiDZDDiii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Du,
          *(unsigned __int16 *)(v29 + 16),
          v67,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          v55);
      }
      if ( *(_DWORD *)(v29 + 44) != 15 || *(_WORD *)(v29 + 42) )
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (PVOID *)a4);
      }
      else
      {
        LOBYTE(v52) = 0;
        NtfsDeleteAttributeAllocation(a1, a2, v24, v66, a4, v52);
        v28 = *(_QWORD *)v66;
      }
      v81 = 1;
      v65 = 1;
    }
    v35 = v68;
    if ( !v68 )
    {
      NtfsCleanupAttributeContext(v30, a4);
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
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223608, v37, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036978LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223608LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223608LL);
      }
      if ( v26 )
        continue;
      v35 = v68;
    }
LABEL_51:
    if ( v35 == 1 )
      goto LABEL_77;
    v68 = v35 + 1;
    v77 = v35 + 1;
  }
  v29 = a4[1];
  v76 = v29;
  v31 = v75 + v78 + v69;
  v69 = v31;
  v71 = v31;
  PoolWithTag = P;
  if ( !P )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v67 + 360), 0x4146744Eu);
    P = PoolWithTag;
  }
  *(_QWORD *)v66 = *(_QWORD *)v62;
  NtfsRedoAttribute(a1, a2, (__int64 *)v63, (__int64 *)v66, PoolWithTag, v31, (unsigned __int16 *)a4);
  v35 = v68;
  if ( v68 )
  {
    v28 = *(_QWORD *)v66;
    if ( *(_QWORD *)v66 != *(_QWORD *)v62 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 223537, v34, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B00036931LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223542LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 223542LL);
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
          (__int64)v70,
          0,
          0LL,
          0,
          (__int64)a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 223418, v43, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000368BALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223418LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 223418LL);
  }
  v28 = *(_QWORD *)v66;
  if ( *(__int64 *)v66 >= *(__int64 *)v62 )
  {
    v46 = a4[1];
    v76 = v46;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v57 = a2 + 248;
      LODWORD(v56) = *(_DWORD *)(a2 + 240);
      WPP_SF_qqqiDZDDiii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Cu,
        *(unsigned __int16 *)(v46 + 16),
        v67,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v56);
    }
    if ( *(_DWORD *)(v46 + 44) != 15 || *(_WORD *)(v46 + 42) )
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (PVOID *)a4);
    }
    else
    {
      LOBYTE(v53) = 0;
      NtfsDeleteAttributeAllocation(a1, a2, v42, v66, a4, v53);
      v28 = *(_QWORD *)v66;
    }
    v81 = 1;
    v65 = 1;
  }
  else
  {
    *(_QWORD *)v74 = *(_QWORD *)v62;
    v44 = *a4;
    v76 = a4[1];
    v71 = *(_DWORD *)(v44 + 4) + *(_DWORD *)(v76 + 28) - *(_DWORD *)(v76 + 24);
    v28 = ++*(_QWORD *)v66;
    NtfsRedoAttribute(a1, a2, (__int64 *)v66, (__int64 *)v74, P, v71, (unsigned __int16 *)a4);
    if ( *(_QWORD *)v74 != *(_QWORD *)v62 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 223463, v45, *(_QWORD *)(a2 + 168) + 8LL, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A000368E7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 223468LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 223468LL);
    }
  }
  v77 = 1;
LABEL_77:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqqii(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v62, 0LL, 0LL, 0LL, 0LL, &v67, 0LL, v57)
    && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v70, 0LL, 0LL, 0LL, 0LL, &v67, 0LL, v59) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 223676LL);
    ExRaiseStatus(-1073741437);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqqiiq(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 384, v67, &v78, &v75) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 223783LL);
    ExRaiseStatus(-1073741437);
  }
  v38 = *(_QWORD *)v62;
  v39 = v75;
  if ( *(__int64 *)v62 < v75 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qqqiii(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x25u,
        *(__int64 *)v62,
        *(_QWORD *)(a2 + 176),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v75,
        *(_QWORD *)v62);
      v38 = *(_QWORD *)v62;
    }
    v39 = v38;
    v75 = v38;
  }
  v40 = v39;
  if ( !v81 )
    v40 = v28 - 1;
  if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v63, v40, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 223988LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 223988LL);
  }
  v17 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    v47 = v39;
    if ( !v81 )
      v47 = v28 - 1;
    WPP_SF_qqqiii(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x27u,
      *(_QWORD *)(a2 + 168),
      *(_QWORD *)(a2 + 176),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)v63,
      v47);
  }
  if ( !v81 && !NtfsDefineNtfsMcbRange(a2 + 384, v28, v39, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 224004LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224004LL);
  }
  v19 = v81;
  if ( !v81 )
  {
    v17 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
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
  v18 = v61 | 2;
  v72 = v61 | 2;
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
            (__int64)&v79,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224044, v50, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036B2CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224044LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 224044LL);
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
            (__int64)v62,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224051, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036B33LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224051LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 224051LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v18;
}
