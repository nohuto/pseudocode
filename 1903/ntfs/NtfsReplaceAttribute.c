/*
 * XREFs of NtfsReplaceAttribute @ 0x1C00FAF58
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00F9DD8 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00FCE64 (NtfsIsSparseStreamRemaining.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttribute @ 0x1C0109F60 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0143204 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeleteReservedBitmap @ 0x1C014D3A0 (NtfsDeleteReservedBitmap.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReplaceAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  signed __int64 v9; // rsi
  __int16 v10; // cx
  char v11; // r15
  PSLIST_ENTRY v12; // rax
  int v13; // r8d
  int v14; // r9d
  int v15; // eax
  int v16; // ecx
  struct _CC_FILE_SIZES *v17; // r12
  int v18; // ecx
  int v19; // edx
  __int16 v20; // r9
  int v21; // ecx
  signed __int64 v22; // r9
  _FILE_OBJECT *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // edx
  signed __int64 v27; // rcx
  bool v28; // zf
  signed __int64 v29; // r12
  __int64 v30; // rdx
  bool v31; // zf
  signed __int64 v32; // rsi
  int v33; // ecx
  signed __int64 v34; // rdx
  bool v35; // zf
  signed __int64 v36; // r12
  __int64 v37; // rdx
  bool v38; // zf
  int v39; // r9d
  PSLIST_ENTRY v40; // rax
  int v41; // edx
  __int64 v42; // [rsp+28h] [rbp-D0h]
  char v43; // [rsp+50h] [rbp-A8h]
  _WORD v44[2]; // [rsp+54h] [rbp-A4h] BYREF
  char v45; // [rsp+58h] [rbp-A0h]
  PVOID v46[19]; // [rsp+60h] [rbp-98h] BYREF
  signed __int64 v49; // [rsp+128h] [rbp+30h]

  v9 = 0LL;
  v43 = 0;
  memset(v46, 0, 0x58uLL);
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v10 = *(_WORD *)(a4 + 444);
  v44[0] = v10;
  if ( (dword_1C008F250 & 0x80u) == 0 )
    v44[0] = v10 & 0xBFFF;
  v11 = 1;
  v12 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a4, 1);
  LODWORD(v12[3].Next) = *(_DWORD *)(a4 + 436);
  BYTE6(v12[3].Next) = *(_BYTE *)(a4 + 446);
  WORD2(v12[3].Next) = *(_WORD *)(a4 + 444);
  HIDWORD(v12->Next) |= 1u;
  NtfsSnapshotScb(a1, a4);
  v13 = *(_DWORD *)(a4 + 184);
  if ( (v13 & 8) != 0 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a4 + 168),
                             (PCUNICODE_STRING)(a4 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v46)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 672993, v14, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A44E1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 672993LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 672993LL);
    }
    NtfsDeleteAttributeRecord(a1, a3, 15LL, v46);
    if ( *(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0 )
      *(_QWORD *)(a4 + 448) = 0LL;
    v15 = *(_DWORD *)(a4 + 184);
    v16 = v15;
    if ( (v15 & 0x20000) != 0 && *(__int64 *)(a4 + 24) > 0 && *(__int64 *)(a4 + 448) > 0 )
    {
      if ( (v15 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673008LL);
      *(_QWORD *)(a4 + 448) = 0LL;
      v16 = *(_DWORD *)(a4 + 184);
    }
    v17 = (struct _CC_FILE_SIZES *)(a4 + 24);
    *(_QWORD *)(a4 + 24) = 0LL;
    if ( (v16 & 0x20000) == 0 || *(__int64 *)(a4 + 32) >= 0 )
      goto LABEL_11;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v9 = *(_QWORD *)(a4 + 448);
    if ( v9 <= *(_QWORD *)(a4 + 40) )
      goto LABEL_11;
    if ( (v16 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 673009LL);
    v26 = *(_DWORD *)(a4 + 184);
    if ( (v26 & 0x20000) == 0 )
    {
LABEL_94:
      *(_QWORD *)(a4 + 40) = v9;
LABEL_11:
      *(_QWORD *)(a4 + 32) = 0LL;
      if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 673010LL);
      v18 = *(_DWORD *)(a4 + 184);
      if ( (v18 & 0x20000) == 0 )
        goto LABEL_15;
      v30 = *(_QWORD *)(a4 + 448);
      if ( v30 < 0 )
        goto LABEL_106;
      if ( *(__int64 *)(a4 + 40) > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( (v18 & 0x200) == 0 )
          {
LABEL_112:
            *(_QWORD *)(a4 + 448) = 0LL;
            goto LABEL_15;
          }
          v31 = v30 == 0;
LABEL_109:
          if ( !v31 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673010LL);
          goto LABEL_112;
        }
        if ( v30 > 0 )
        {
LABEL_106:
          v31 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_109;
        }
      }
LABEL_15:
      *(_QWORD *)(a4 + 40) = 0LL;
      *(_QWORD *)(a4 + 456) = 0LL;
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
        v43 = 1;
        NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(a4 + 264), v17, a4);
      }
      NtfsCreateAttribute(a1, a5, a6, 0LL, 0, 0, (__int64)v44);
      goto LABEL_180;
    }
    v27 = *(_QWORD *)(a4 + 448);
    if ( v27 >= v9 )
    {
      if ( *(_QWORD *)(a4 + 40) <= v9 )
        goto LABEL_94;
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        if ( v9 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v26 & 0x200) != 0 && v27 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673009LL);
          *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v29 = (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v29 < v27 )
          {
            if ( (v26 & 0x200) != 0 && v27 != v29 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673009LL);
            *(_QWORD *)(a4 + 448) = v29;
          }
          v17 = (struct _CC_FILE_SIZES *)(a4 + 24);
        }
        goto LABEL_94;
      }
      if ( (v26 & 0x200) == 0 )
        goto LABEL_83;
      v28 = v27 == v9;
    }
    else
    {
      v28 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
    }
    if ( !v28 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673009LL);
LABEL_83:
    *(_QWORD *)(a4 + 448) = v9;
    goto LABEL_94;
  }
  v45 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
    v43 = 1;
    v13 = *(_DWORD *)(a4 + 184);
  }
  v19 = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 356LL);
  v20 = *(_WORD *)(a4 + 444);
  if ( (v20 & 0x80FF) != 0 )
    v19 = *(_DWORD *)(a4 + 436);
  v49 = -v19 & (unsigned __int64)(a6 + v19 - 1);
  if ( (_BYTE)v20 || (*(_DWORD *)(a4 + 496) & 1) != 0 )
    *(_QWORD *)(a4 + 448) = 0LL;
  if ( (v13 & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v32 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v32 = *(_QWORD *)(a4 + 448);
    if ( v32 > *(_QWORD *)(a4 + 40) )
    {
      if ( (v13 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 673096LL);
      v33 = *(_DWORD *)(a4 + 184);
      if ( (v33 & 0x20000) == 0 )
        goto LABEL_144;
      v34 = *(_QWORD *)(a4 + 448);
      if ( v34 >= v32 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v32 )
        {
LABEL_144:
          *(_QWORD *)(a4 + 40) = v32;
          goto LABEL_25;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v32 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v33 & 0x200) != 0 && v34 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673096LL);
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v36 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v36 < v34 )
            {
              if ( (v33 & 0x200) != 0 && v34 != v36 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673096LL);
              *(_QWORD *)(a4 + 448) = v36;
            }
          }
          goto LABEL_144;
        }
        if ( (v33 & 0x200) == 0 )
        {
LABEL_143:
          *(_QWORD *)(a4 + 448) = v32;
          goto LABEL_144;
        }
        v35 = v34 == v32;
      }
      else
      {
        v35 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
      }
      if ( !v35 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673096LL);
      goto LABEL_143;
    }
  }
LABEL_25:
  *(_QWORD *)(a4 + 32) = 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 673097LL);
  v21 = *(_DWORD *)(a4 + 184);
  if ( (v21 & 0x20000) == 0 )
    goto LABEL_29;
  v37 = *(_QWORD *)(a4 + 448);
  if ( v37 < 0 )
  {
LABEL_149:
    v38 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
LABEL_152:
    if ( !v38 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673097LL);
    goto LABEL_155;
  }
  if ( *(__int64 *)(a4 + 40) <= 0 )
    goto LABEL_29;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
  {
    if ( v37 <= 0 )
      goto LABEL_29;
    goto LABEL_149;
  }
  if ( (v21 & 0x200) != 0 )
  {
    v38 = v37 == 0;
    goto LABEL_152;
  }
LABEL_155:
  *(_QWORD *)(a4 + 448) = 0LL;
LABEL_29:
  *(_QWORD *)(a4 + 40) = 0LL;
  if ( (*(_WORD *)(a4 + 444) & 0x80FF) != 0 )
  {
    if ( (NtfsDeleteAllocation(
            a1,
            *(_FILE_OBJECT **)(a4 + 264),
            (struct _CC_FILE_SIZES *)a4,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            1),
          NtfsCheckpointCurrentTransaction(a1),
          (*(_DWORD *)(a3 + 4) & 4) != 0)
      || (*(_DWORD *)(a2 + 16) & 0x8000) != 0 && (*(_DWORD *)(a4 + 496) & 0x40000) == 0
      || *(__int16 *)(a4 + 444) < 0 && !v49 )
    {
      if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
      {
        v44[0] = 0;
      }
      else
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
          v44[0] &= 0xFF00u;
        if ( !v49 && *(__int16 *)(a4 + 444) < 0 )
        {
          v44[0] &= ~0x8000u;
          v45 = 1;
        }
      }
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a4 + 168),
                               (PCUNICODE_STRING)(a4 + 248),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v46)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 673167, v39, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A458FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 673167LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 673167LL);
      }
      NtfsDeleteAttributeRecord(a1, a3, 7LL, v46);
      NtfsCreateAttribute(a1, a5, v49, 0LL, 1, 0, (__int64)v44);
      if ( v45 && !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, a3) )
      {
        v40 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
        v41 = ~*((_DWORD *)&v40[2].Next + 3) & 0x200;
        *((_DWORD *)&v40[2].Next + 3) |= v41;
        *((_DWORD *)&v40[2].Next + 2) |= *(_DWORD *)(a3 + 176) & v41;
        HIDWORD(v40->Next) |= 0x10u;
        *(_DWORD *)(a3 + 176) &= ~0x200u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 673203LL);
        *(_DWORD *)(a3 + 184) |= 4u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 673203LL);
        NtfsUpdateStandardInformation(a1, a3, 0LL);
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0x8000u, 0, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
    }
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0 )
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 264),
      (struct _CC_FILE_SIZES *)a4,
      0LL,
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
  v22 = *(_QWORD *)(a4 + 24);
  if ( v22 < v49 )
  {
    LODWORD(v42) = 0;
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 264),
      a4,
      (*(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL) + v22) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
      (v49 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL) - v22) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
      v42,
      0LL);
  }
  else if ( v22 > v49 )
  {
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 264),
      (struct _CC_FILE_SIZES *)a4,
      (v49 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
  }
  if ( v49 )
    *(_DWORD *)(a4 + 184) |= 1u;
  NtfsWriteFileSizes(a1, a4, 0LL, 0, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  v23 = *(_FILE_OBJECT **)(a4 + 264);
  if ( v23 )
    NtfsSetBothCacheSizes(a1, v23, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
  if ( *(_QWORD *)(a4 + 576) )
  {
    NtfsDeleteReservedBitmap(a4, v23);
    *(_QWORD *)(a4 + 544) = 0LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a4 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
  {
    if ( *(_DWORD *)(a4 + 436)
      || (v24 = *(_QWORD *)(a4 + 552)) != 0 && *(_BYTE *)(v24 + 16)
      || (v25 = *(_QWORD *)(a4 + 176), (*(_DWORD *)(v25 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a4 + 512)
      || *(_QWORD *)(v25 + 40) )
    {
      v11 = 2;
    }
  }
  else
  {
    v11 = 0;
  }
  *(_BYTE *)(a4 + 5) = v11;
LABEL_180:
  if ( v43 && (*(_DWORD *)(a4 + 184) & 0x400) == 0 )
    NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  if ( v46[2] )
  {
    CcUnpinData(v46[2]);
    v46[2] = 0LL;
  }
  if ( v46[5] )
  {
    CcUnpinData(v46[5]);
    v46[5] = 0LL;
  }
  if ( v46[9] )
    CcUnpinData(v46[9]);
}
