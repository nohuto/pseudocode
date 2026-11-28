/*
 * XREFs of NtfsReplaceAttribute @ 0x1C00D5F20
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00D4C98 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000326C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00D7E2C (NtfsIsSparseStreamRemaining.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttribute @ 0x1C00E4E10 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0142FD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeleteReservedBitmap @ 0x1C014DF90 (NtfsDeleteReservedBitmap.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReplaceAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  signed __int64 v8; // rsi
  __int16 v9; // cx
  char v10; // r15
  PSLIST_ENTRY v11; // rax
  int v12; // r8d
  int v13; // r9d
  int v14; // eax
  int v15; // ecx
  struct _CC_FILE_SIZES *v16; // r12
  int v17; // ecx
  int v18; // edx
  __int16 v19; // r9
  int v20; // ecx
  signed __int64 v21; // r9
  __int64 v22; // rdx
  _FILE_OBJECT *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  int v27; // edx
  signed __int64 v28; // rcx
  bool v29; // zf
  signed __int64 v30; // r12
  __int64 v31; // rdx
  bool v32; // zf
  signed __int64 v33; // rsi
  int v34; // ecx
  signed __int64 v35; // rdx
  bool v36; // zf
  signed __int64 v37; // r12
  __int64 v38; // rdx
  bool v39; // zf
  int v40; // r9d
  __int64 v41; // rdx
  PSLIST_ENTRY v42; // rax
  int v43; // edx
  char v44; // [rsp+50h] [rbp-A8h]
  _WORD v45[2]; // [rsp+54h] [rbp-A4h] BYREF
  char v46; // [rsp+58h] [rbp-A0h]
  PVOID v47[19]; // [rsp+60h] [rbp-98h] BYREF
  signed __int64 v50; // [rsp+128h] [rbp+30h]

  v8 = 0LL;
  v44 = 0;
  memset(v47, 0, 0x58uLL);
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v9 = *(_WORD *)(a4 + 444);
  v45[0] = v9;
  if ( (dword_1C008F250 & 0x80u) == 0 )
    v45[0] = v9 & 0xBFFF;
  v10 = 1;
  v11 = NtfsAddStructToRollbackList(a1, 1830, (_SLIST_ENTRY *)a4, 1);
  LODWORD(v11[3].Next) = *(_DWORD *)(a4 + 436);
  BYTE6(v11[3].Next) = *(_BYTE *)(a4 + 446);
  WORD2(v11[3].Next) = *(_WORD *)(a4 + 444);
  HIDWORD(v11->Next) |= 1u;
  NtfsSnapshotScb(a1, a4);
  v12 = *(_DWORD *)(a4 + 184);
  if ( (v12 & 8) != 0 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a4 + 168),
                             (PCUNICODE_STRING)(a4 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v47)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 673100, v13, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A454CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 673100LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 673100LL);
    }
    NtfsDeleteAttributeRecord(a1);
    if ( *(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0 )
      *(_QWORD *)(a4 + 448) = 0LL;
    v14 = *(_DWORD *)(a4 + 184);
    v15 = v14;
    if ( (v14 & 0x20000) != 0 && *(__int64 *)(a4 + 24) > 0 && *(__int64 *)(a4 + 448) > 0 )
    {
      if ( (v14 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673115LL);
      *(_QWORD *)(a4 + 448) = 0LL;
      v15 = *(_DWORD *)(a4 + 184);
    }
    v16 = (struct _CC_FILE_SIZES *)(a4 + 24);
    *(_QWORD *)(a4 + 24) = 0LL;
    if ( (v15 & 0x20000) == 0 || *(__int64 *)(a4 + 32) >= 0 )
      goto LABEL_11;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v8 = *(_QWORD *)(a4 + 448);
    if ( v8 <= *(_QWORD *)(a4 + 40) )
      goto LABEL_11;
    if ( (v15 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 673116LL);
    v27 = *(_DWORD *)(a4 + 184);
    if ( (v27 & 0x20000) == 0 )
    {
LABEL_94:
      *(_QWORD *)(a4 + 40) = v8;
LABEL_11:
      *(_QWORD *)(a4 + 32) = 0LL;
      if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 673117LL);
      v17 = *(_DWORD *)(a4 + 184);
      if ( (v17 & 0x20000) == 0 )
        goto LABEL_15;
      v31 = *(_QWORD *)(a4 + 448);
      if ( v31 < 0 )
        goto LABEL_106;
      if ( *(__int64 *)(a4 + 40) > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( (v17 & 0x200) == 0 )
          {
LABEL_112:
            *(_QWORD *)(a4 + 448) = 0LL;
            goto LABEL_15;
          }
          v32 = v31 == 0;
LABEL_109:
          if ( !v32 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673117LL);
          goto LABEL_112;
        }
        if ( v31 > 0 )
        {
LABEL_106:
          v32 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_109;
        }
      }
LABEL_15:
      *(_QWORD *)(a4 + 40) = 0LL;
      *(_QWORD *)(a4 + 456) = 0LL;
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        NtfsCreateInternalAttributeStream(a1, (__int64)L"$&", 0LL);
        v44 = 1;
        NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(a4 + 264), v16, a4);
      }
      NtfsCreateAttribute(a1, a5, a6, 0LL, 0, 0, (__int64)v45);
      goto LABEL_180;
    }
    v28 = *(_QWORD *)(a4 + 448);
    if ( v28 >= v8 )
    {
      if ( *(_QWORD *)(a4 + 40) <= v8 )
        goto LABEL_94;
      if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        if ( v8 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v27 & 0x200) != 0 && v28 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673116LL);
          *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v30 = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v30 < v28 )
          {
            if ( (v27 & 0x200) != 0 && v28 != v30 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673116LL);
            *(_QWORD *)(a4 + 448) = v30;
          }
          v16 = (struct _CC_FILE_SIZES *)(a4 + 24);
        }
        goto LABEL_94;
      }
      if ( (v27 & 0x200) == 0 )
        goto LABEL_83;
      v29 = v28 == v8;
    }
    else
    {
      v29 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
    }
    if ( !v29 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673116LL);
LABEL_83:
    *(_QWORD *)(a4 + 448) = v8;
    goto LABEL_94;
  }
  v46 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
    v44 = 1;
    v12 = *(_DWORD *)(a4 + 184);
  }
  v18 = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 356LL);
  v19 = *(_WORD *)(a4 + 444);
  if ( (v19 & 0x80FF) != 0 )
    v18 = *(_DWORD *)(a4 + 436);
  v50 = -v18 & (unsigned __int64)(a6 + v18 - 1);
  if ( (_BYTE)v19 || (*(_DWORD *)(a4 + 496) & 1) != 0 )
    *(_QWORD *)(a4 + 448) = 0LL;
  if ( (v12 & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v33 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v33 = *(_QWORD *)(a4 + 448);
    if ( v33 > *(_QWORD *)(a4 + 40) )
    {
      if ( (v12 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 673203LL);
      v34 = *(_DWORD *)(a4 + 184);
      if ( (v34 & 0x20000) == 0 )
        goto LABEL_144;
      v35 = *(_QWORD *)(a4 + 448);
      if ( v35 >= v33 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v33 )
        {
LABEL_144:
          *(_QWORD *)(a4 + 40) = v33;
          goto LABEL_25;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v33 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v34 & 0x200) != 0 && v35 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673203LL);
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v37 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v37 < v35 )
            {
              if ( (v34 & 0x200) != 0 && v35 != v37 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673203LL);
              *(_QWORD *)(a4 + 448) = v37;
            }
          }
          goto LABEL_144;
        }
        if ( (v34 & 0x200) == 0 )
        {
LABEL_143:
          *(_QWORD *)(a4 + 448) = v33;
          goto LABEL_144;
        }
        v36 = v35 == v33;
      }
      else
      {
        v36 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
      }
      if ( !v36 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673203LL);
      goto LABEL_143;
    }
  }
LABEL_25:
  *(_QWORD *)(a4 + 32) = 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 673204LL);
  v20 = *(_DWORD *)(a4 + 184);
  if ( (v20 & 0x20000) == 0 )
    goto LABEL_29;
  v38 = *(_QWORD *)(a4 + 448);
  if ( v38 < 0 )
  {
LABEL_149:
    v39 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
LABEL_152:
    if ( !v39 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673204LL);
    goto LABEL_155;
  }
  if ( *(__int64 *)(a4 + 40) <= 0 )
    goto LABEL_29;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
  {
    if ( v38 <= 0 )
      goto LABEL_29;
    goto LABEL_149;
  }
  if ( (v20 & 0x200) != 0 )
  {
    v39 = v38 == 0;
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
          NtfsCheckpointCurrentTransaction(a1, v26),
          (*(_DWORD *)(a3 + 4) & 4) != 0)
      || (*(_DWORD *)(a2 + 16) & 0x8000) != 0 && (*(_DWORD *)(a4 + 496) & 0x40000) == 0
      || *(__int16 *)(a4 + 444) < 0 && !v50 )
    {
      if ( (*(_DWORD *)(a3 + 4) & 4) != 0 )
      {
        v45[0] = 0;
      }
      else
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
          v45[0] &= 0xFF00u;
        if ( !v50 && *(__int16 *)(a4 + 444) < 0 )
        {
          v45[0] &= ~0x8000u;
          v46 = 1;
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
                               (__int64)v47)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 673274, v40, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A45FALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 673274LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 673274LL);
      }
      NtfsDeleteAttributeRecord(a1);
      NtfsCreateAttribute(a1, a5, v50, 0LL, 1, 0, (__int64)v45);
      if ( v46 && !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, a3) )
      {
        v42 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a3, 1);
        v43 = ~*((_DWORD *)&v42[2].Next + 3) & 0x200;
        *((_DWORD *)&v42[2].Next + 3) |= v43;
        *((_DWORD *)&v42[2].Next + 2) |= *(_DWORD *)(a3 + 176) & v43;
        HIDWORD(v42->Next) |= 0x10u;
        *(_DWORD *)(a3 + 176) &= ~0x200u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 673310LL);
        *(_DWORD *)(a3 + 184) |= 4u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 673310LL);
        NtfsUpdateStandardInformation(a1, a3, 0LL);
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0x8000u, 0, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1, v41);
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
  v21 = *(_QWORD *)(a4 + 24);
  if ( v21 < v50 )
  {
    NtfsAddAllocation(
      a1,
      (v50 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL) - v21) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
      0,
      0LL);
  }
  else if ( v21 > v50 )
  {
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 264),
      (struct _CC_FILE_SIZES *)a4,
      (v50 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
  }
  if ( v50 )
    *(_DWORD *)(a4 + 184) |= 1u;
  NtfsWriteFileSizes(a1, a4, 0, 0, 1, 1);
  NtfsCheckpointCurrentTransaction(a1, v22);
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
      v10 = 2;
    }
  }
  else
  {
    v10 = 0;
  }
  *(_BYTE *)(a4 + 5) = v10;
LABEL_180:
  if ( v44 && (*(_DWORD *)(a4 + 184) & 0x400) == 0 )
    NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  if ( v47[2] )
  {
    CcUnpinData(v47[2]);
    v47[2] = 0LL;
  }
  if ( v47[5] )
  {
    CcUnpinData(v47[5]);
    v47[5] = 0LL;
  }
  if ( v47[9] )
    CcUnpinData(v47[9]);
}
