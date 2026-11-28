/*
 * XREFs of NtfsMergeFileRecords @ 0x1C019B8FC
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005E10 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00065EC (NtfsAddNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0015148 (NtfsDefineNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00B03C8 (NtfsRestartRemoveAttribute.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsRestartInsertAttribute @ 0x1C00ED51C (NtfsRestartInsertAttribute.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00EF6A0 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00EFA60 (NtfsBuildMappingPairs.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsMergeFileRecords2 @ 0x1C0136850 (NtfsMergeFileRecords2.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsMergeFileRecords(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  char v8; // r12
  LONGLONG v9; // r13
  unsigned int v10; // ebx
  const UNICODE_STRING *v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // r8
  _BYTE *v17; // rdx
  unsigned __int8 v18; // r9
  _BYTE *v19; // rdx
  int v20; // r9d
  _BYTE *v21; // r10
  unsigned __int8 v22; // dl
  __int64 v23; // rax
  unsigned int v24; // r11d
  const UNICODE_STRING *v25; // rbx
  int v26; // r9d
  int v27; // r9d
  int i; // ebx
  __int64 v29; // r13
  unsigned int v30; // ecx
  _QWORD *PoolWithTag; // rbx
  __int64 v32; // rax
  int SizeForMappingPairs; // ebx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rdx
  char v37; // cl
  __int64 v38; // r8
  __int64 v39; // rdx
  LARGE_INTEGER *v40; // rbx
  __int16 v41; // r13
  __int64 v42; // rdx
  __int64 v43; // r8
  PVOID v44; // r13
  unsigned int v45; // r8d
  __int64 v46; // rdx
  char v47; // al
  int v48; // r9d
  int v49; // r9d
  size_t v50; // [rsp+38h] [rbp-B0h]
  LARGE_INTEGER v51; // [rsp+38h] [rbp-B0h]
  __int16 v52; // [rsp+50h] [rbp-98h]
  LONGLONG v53; // [rsp+70h] [rbp-78h] BYREF
  __int64 v54; // [rsp+78h] [rbp-70h]
  int v55; // [rsp+80h] [rbp-68h]
  PVOID P; // [rsp+88h] [rbp-60h]
  __int64 v57; // [rsp+90h] [rbp-58h] BYREF
  __int64 v58; // [rsp+98h] [rbp-50h]
  LONGLONG v59; // [rsp+A0h] [rbp-48h]
  LONGLONG v60; // [rsp+A8h] [rbp-40h] BYREF
  int v61; // [rsp+B0h] [rbp-38h]
  LONGLONG v62; // [rsp+B8h] [rbp-30h]

  P = 0LL;
  v55 = 0;
  v8 = 1;
  v54 = *(_QWORD *)a4;
  v58 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)(v54 + 24);
  v59 = v9;
  v62 = v9;
  v53 = *(_QWORD *)(v54 + 16);
  v60 = v53;
  v10 = *(_DWORD *)(v58 + 28) - *(_DWORD *)(v58 + 24);
  v11 = (const UNICODE_STRING *)(a2 + 248);
  v12 = *(_DWORD *)(a2 + 240);
  v13 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(a4 + 40) )
  {
    LODWORD(v50) = 0;
    v14 = NtfsLookupExternalAttribute(a1, v13, v12, v11, 0LL, 0, 0LL, v50, a4);
  }
  else
  {
    v14 = NtfsLookupInFileRecord(a1, v13, 0LL, v12, v11, 0LL, 0, 0LL, 0, a4);
  }
  if ( v14 )
  {
    v16 = *(_QWORD *)a4;
    v54 = v16;
    v17 = (_BYTE *)(v16 + *(unsigned __int16 *)(v16 + 32));
    v18 = *v17 >> 4;
    v15 = *v17 & 0xF;
    v19 = &v17[(unsigned int)v15 + 1 + v18];
    if ( *(_QWORD *)(v16 + 16) == v9 + 1
      && !v18
      && !*v19
      && (v10 >= 8 || *(_QWORD *)(v16 + 24) - v53 <= 0x7FFFFFFFFFFFLL) )
    {
      v8 = 0;
      v9 = *(_QWORD *)(v16 + 24);
      v59 = v9;
      v62 = v9;
    }
  }
  if ( !v8 )
    goto LABEL_40;
  if ( (a3 & 2) != 0 || !v53 )
  {
    if ( (a3 & 0x10) == 0 )
      NtfsMergeFileRecords2(a1, a2, a3, (_QWORD *)a4);
    a3 &= ~1u;
    goto LABEL_33;
  }
  --v53;
  NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          &v53,
          0,
          0LL,
          0,
          a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221426, v20, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000360F2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221426LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221426LL);
  }
  v54 = *(_QWORD *)a4;
  v58 = *(_QWORD *)(a4 + 8);
  v21 = (_BYTE *)(v54 + *(unsigned __int16 *)(v54 + 32));
  v22 = *v21 >> 4;
  v23 = (*v21 & 0xF) + 1 + (unsigned int)v22;
  v24 = *(_DWORD *)(v58 + 28) - *(_DWORD *)(v58 + 24);
  v15 = *(_QWORD *)(v54 + 16);
  v53 = v15;
  if ( !v22 && !v21[v23] && (v24 >= 8 || v9 - v15 <= 0x7FFFFFFFFFFFLL) )
  {
LABEL_40:
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v53, v9, 0, 0);
    if ( !NtfsDefineNtfsMcbRange(a2 + 384, v53, v9, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 221490LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 221490LL);
    }
    if ( !NtfsAddNtfsMcbEntry((_QWORD *)(a2 + 384), v53, -1LL, v9 - v53 + 1, 0, 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 221500LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 221500LL);
    }
    for ( i = v55; ; v61 = i )
    {
      v29 = *(_QWORD *)a4;
      v54 = v29;
      if ( *(_QWORD *)(v29 + 16) == v53 )
      {
        v54 = *(_QWORD *)(a4 + 8);
        v58 = v54;
        v30 = *(_DWORD *)(v29 + 4);
        if ( v30 + 8 < v30 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 221530LL);
          ExRaiseStatus(-1073741437);
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v30 + 8, 0x4146744Eu);
        P = PoolWithTag;
        memmove(PoolWithTag, (const void *)v29, *(unsigned int *)(v29 + 4));
        v32 = v59;
        PoolWithTag[3] = v59;
        v57 = v32;
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, 0x10u, v53, &v57, &v57);
        NtfsBuildMappingPairs(a1, a2 + 384, v53, &v57, (_BYTE *)P + *((unsigned __int16 *)P + 16));
        *((_DWORD *)P + 1) = (SizeForMappingPairs + *((unsigned __int16 *)P + 16) + 7) & 0xFFFFFFF8;
        v34 = *(_QWORD *)(a2 + 168);
        v35 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v34 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v34 + 88) + 48LL),
          (LARGE_INTEGER)(v35 << *(_BYTE *)(*(_QWORD *)(v34 + 88) + 484LL)),
          *(_DWORD *)(*(_QWORD *)(v34 + 88) + 352LL),
          (PVOID *)(a4 + 16));
        v36 = *(_QWORD *)(a2 + 168);
        v37 = *(_BYTE *)(*(_QWORD *)(v36 + 88) + 484LL);
        v38 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v36 + 8);
        v39 = *(_QWORD *)(a2 + 176);
        v40 = (LARGE_INTEGER *)v54;
        LODWORD(v54) = v29 - v54;
        v40[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v39 + 48),
                   *(void **)(a4 + 16),
                   6,
                   0LL,
                   0,
                   5,
                   (__int64 *)v29,
                   *(_DWORD *)(v29 + 4),
                   v38 << v37,
                   v54,
                   0,
                   *(_DWORD *)(v39 + 352));
        v41 = v54;
        NtfsRestartRemoveAttribute((__int64)v40, v54);
        v42 = *(_QWORD *)(a2 + 168);
        v43 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v42 + 8);
        v52 = v41;
        v44 = P;
        v40[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                   *(void **)(a4 + 16),
                   5,
                   (__int64 *)P,
                   *((_DWORD *)P + 1),
                   6,
                   0LL,
                   0,
                   v43 << *(_BYTE *)(*(_QWORD *)(v42 + 88) + 484LL),
                   v52,
                   0,
                   *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
        NtfsRestartInsertAttribute((__int64)v40, v54, (__int64)v44, 0LL, 0LL, 0);
        i = v55;
        if ( v55 )
        {
          a3 &= ~1u;
        }
        else
        {
          v45 = *(_DWORD *)(a2 + 240);
          v46 = *(_QWORD *)(a2 + 168);
          if ( *(_QWORD *)(a4 + 40) )
          {
            v51.LowPart = 0;
            v47 = NtfsLookupExternalAttribute(
                    a1,
                    v46,
                    v45,
                    (const UNICODE_STRING *)(a2 + 248),
                    0LL,
                    0,
                    0LL,
                    v51.QuadPart,
                    a4);
          }
          else
          {
            v47 = NtfsLookupInFileRecord(a1, v46, 0LL, v45, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, a4);
          }
          if ( !v47 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              221628,
              v48,
              *(_QWORD *)(a2 + 168) + 8LL,
              *(_QWORD *)(a2 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x60000361BCLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221628LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221628LL);
          }
        }
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, a4);
        if ( !i )
        {
          NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
          memset((void *)a4, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a2 + 168),
                  (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                  *(_DWORD *)(a2 + 240),
                  (PCUNICODE_STRING)(a2 + 248),
                  &v53,
                  0,
                  0LL,
                  0,
                  a4)
            && (*(_DWORD *)(a2 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              221662,
              v49,
              *(_QWORD *)(a2 + 168) + 8LL,
              *(_QWORD *)(a2 + 168),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000361DELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221662LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221662LL);
          }
        }
      }
      if ( i == 1 )
        break;
      v55 = ++i;
    }
    goto LABEL_33;
  }
  if ( (a3 & 0x10) != 0 )
  {
LABEL_33:
    v25 = (const UNICODE_STRING *)(a2 + 248);
    goto LABEL_34;
  }
  NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  v25 = (const UNICODE_STRING *)(a2 + 248);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          &v60,
          0,
          0LL,
          0,
          a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221460, v26, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036114LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221460LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221460LL);
  }
  NtfsMergeFileRecords2(a1, a2, a3, (_QWORD *)a4);
  a3 &= ~1u;
LABEL_34:
  if ( (a3 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v25,
            &v60,
            0,
            0LL,
            0,
            a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221682, v27, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000361F2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 221682LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221682LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
