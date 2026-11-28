/*
 * XREFs of NtfsReplaceAttribute @ 0x1C00E7224
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00E5F54 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttribute @ 0x1C00DE514 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00E70D0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteReservedBitmap @ 0x1C011A038 (NtfsDeleteReservedBitmap.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReplaceAttribute(_DWORD *a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 a5, unsigned __int64 a6)
{
  int v9; // r9d
  __int16 v10; // cx
  char v11; // r15
  __int64 v12; // rax
  int v13; // r8d
  int v14; // r9d
  unsigned __int64 *v15; // r12
  int v16; // ecx
  int v17; // ecx
  char v18; // r12
  int v19; // edx
  __int16 v20; // r9
  int v21; // ecx
  signed __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  signed __int64 v26; // rsi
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
  _DWORD *v41; // rax
  int v42; // edx
  char v43; // [rsp+50h] [rbp-A8h]
  __int16 v44[2]; // [rsp+54h] [rbp-A4h] BYREF
  char v45; // [rsp+58h] [rbp-A0h]
  PVOID v46[19]; // [rsp+60h] [rbp-98h] BYREF
  signed __int64 v49; // [rsp+128h] [rbp+30h]

  v43 = 0;
  memset(v46, 0, 0x58uLL);
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute((__int64)a1, a4, 0LL, v9);
  v10 = *(_WORD *)(a4 + 444);
  v44[0] = v10;
  if ( (dword_1C0087210 & 0x80u) == 0 )
    v44[0] = v10 & 0xBFFF;
  v11 = 1;
  v12 = NtfsAddStructToRollbackList(a1, 1830LL, a4, 1LL);
  *(_DWORD *)(v12 + 48) = *(_DWORD *)(a4 + 436);
  *(_BYTE *)(v12 + 54) = *(_BYTE *)(a4 + 446);
  *(_WORD *)(v12 + 52) = *(_WORD *)(a4 + 444);
  *(_DWORD *)(v12 + 4) |= 1u;
  NtfsSnapshotScb((__int64)a1, a4);
  v13 = *(_DWORD *)(a4 + 184);
  if ( (v13 & 8) != 0 )
  {
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(a4 + 168),
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_DWORD *)(a4 + 240),
            (PCUNICODE_STRING)(a4 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v46)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        672242,
        v14,
        *(_QWORD *)(a4 + 168) + 8LL,
        *(_QWORD *)(a4 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A41F2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 672242LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 672242LL);
    }
    NtfsDeleteAttributeRecord((__int64)a1, (__int64)a3, 15, (__int64)v46);
    if ( *(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0 )
      *(_QWORD *)(a4 + 448) = 0LL;
    v15 = (unsigned __int64 *)(a4 + 24);
    *(_QWORD *)(a4 + 24) = 0LL;
    v16 = *(_DWORD *)(a4 + 184);
    if ( (v16 & 0x20000) == 0 || *(__int64 *)(a4 + 32) >= 0 )
      goto LABEL_10;
    v26 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v26 = *(_QWORD *)(a4 + 448);
    if ( v26 <= *(_QWORD *)(a4 + 40) )
      goto LABEL_10;
    if ( (v16 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672258LL);
    v27 = *(_DWORD *)(a4 + 184);
    if ( (v27 & 0x20000) != 0 )
    {
      v28 = *(_QWORD *)(a4 + 448);
      if ( v28 < v26 )
      {
        v29 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        goto LABEL_84;
      }
      if ( *(_QWORD *)(a4 + 40) > v26 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v26 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v30 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v30 < v28 )
          {
            if ( (v27 & 0x200) != 0 && v28 != v30 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672258LL);
            *(_QWORD *)(a4 + 448) = v30;
          }
          goto LABEL_88;
        }
        if ( (v27 & 0x200) == 0 )
          goto LABEL_87;
        v29 = v28 == v26;
LABEL_84:
        if ( !v29 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672258LL);
LABEL_87:
        *(_QWORD *)(a4 + 448) = v26;
      }
    }
LABEL_88:
    *(_QWORD *)(a4 + 40) = v26;
    v15 = (unsigned __int64 *)(a4 + 24);
LABEL_10:
    *(_QWORD *)(a4 + 32) = 0LL;
    if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672259LL);
    v17 = *(_DWORD *)(a4 + 184);
    if ( (v17 & 0x20000) == 0 )
      goto LABEL_14;
    v31 = *(_QWORD *)(a4 + 448);
    if ( v31 < 0 )
      goto LABEL_93;
    if ( *(__int64 *)(a4 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        if ( (v17 & 0x200) == 0 )
        {
LABEL_99:
          *(_QWORD *)(a4 + 448) = 0LL;
          goto LABEL_14;
        }
        v32 = v31 == 0;
LABEL_96:
        if ( !v32 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672259LL);
        goto LABEL_99;
      }
      if ( v31 > 0 )
      {
LABEL_93:
        v32 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        goto LABEL_96;
      }
    }
LABEL_14:
    *(_QWORD *)(a4 + 40) = 0LL;
    *(_QWORD *)(a4 + 456) = 0LL;
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      NtfsCreateInternalAttributeStream((__int64)a1, a4, 0, 0, (__int64)L"$&", 0LL);
      v43 = 1;
      NtfsSetBothCacheSizes((__int64)a1, *(_QWORD *)(a4 + 264), v15, a4);
    }
    NtfsCreateAttribute(a1, a2, (__int64)a3, a4, a5, a6, 0LL, 0, 0, v44);
    goto LABEL_167;
  }
  v18 = 0;
  v45 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream((__int64)a1, a4, 0, 0, (__int64)L"&(", 0LL);
    v43 = 1;
    v13 = *(_DWORD *)(a4 + 184);
  }
  v19 = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 348LL);
  v20 = *(_WORD *)(a4 + 444);
  if ( (v20 & 0x80FF) != 0 )
    v19 = *(_DWORD *)(a4 + 436);
  v49 = -v19 & (a6 + v19 - 1);
  if ( (_BYTE)v20 || (*(_DWORD *)(a4 + 496) & 1) != 0 )
    *(_QWORD *)(a4 + 448) = 0LL;
  if ( (v13 & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v33 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v33 = *(_QWORD *)(a4 + 448);
    if ( v33 > *(_QWORD *)(a4 + 40) )
    {
      if ( (v13 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672345LL);
      v34 = *(_DWORD *)(a4 + 184);
      if ( (v34 & 0x20000) == 0 )
        goto LABEL_131;
      v35 = *(_QWORD *)(a4 + 448);
      if ( v35 >= v33 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v33 )
        {
LABEL_131:
          *(_QWORD *)(a4 + 40) = v33;
          goto LABEL_24;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v33 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v34 & 0x200) != 0 && v35 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672345LL);
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v37 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v37 < v35 )
            {
              if ( (v34 & 0x200) != 0 && v35 != v37 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672345LL);
              *(_QWORD *)(a4 + 448) = v37;
            }
            v18 = v45;
          }
          goto LABEL_131;
        }
        if ( (v34 & 0x200) == 0 )
        {
LABEL_130:
          *(_QWORD *)(a4 + 448) = v33;
          goto LABEL_131;
        }
        v36 = v35 == v33;
      }
      else
      {
        v36 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
      }
      if ( !v36 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672345LL);
      goto LABEL_130;
    }
  }
LABEL_24:
  *(_QWORD *)(a4 + 32) = 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 672346LL);
  v21 = *(_DWORD *)(a4 + 184);
  if ( (v21 & 0x20000) == 0 )
    goto LABEL_28;
  v38 = *(_QWORD *)(a4 + 448);
  if ( v38 < 0 )
  {
LABEL_136:
    v39 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
LABEL_139:
    if ( !v39 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 672346LL);
    goto LABEL_142;
  }
  if ( *(__int64 *)(a4 + 40) <= 0 )
    goto LABEL_28;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
  {
    if ( v38 <= 0 )
      goto LABEL_28;
    goto LABEL_136;
  }
  if ( (v21 & 0x200) != 0 )
  {
    v39 = v38 == 0;
    goto LABEL_139;
  }
LABEL_142:
  *(_QWORD *)(a4 + 448) = 0LL;
LABEL_28:
  *(_QWORD *)(a4 + 40) = 0LL;
  if ( (*(_WORD *)(a4 + 444) & 0x80FF) != 0 )
  {
    if ( (NtfsDeleteAllocation((_DWORD)a1, -1, 1, 1), NtfsCheckpointCurrentTransaction((__int64)a1), (a3[1] & 4) != 0)
      || (*(_DWORD *)(a2 + 16) & 0x8000) != 0 && (*(_DWORD *)(a4 + 496) & 0x40000) == 0
      || *(__int16 *)(a4 + 444) < 0 && !v49 )
    {
      if ( (a3[1] & 4) != 0 )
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
          v18 = 1;
          v45 = 1;
        }
      }
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              *(_QWORD *)(a4 + 168),
              (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
              *(_DWORD *)(a4 + 240),
              (PCUNICODE_STRING)(a4 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v46)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (_DWORD)a1,
          2,
          672416,
          v40,
          *(_QWORD *)(a4 + 168) + 8LL,
          *(_QWORD *)(a4 + 168),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A42A0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 672416LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 672416LL);
      }
      NtfsDeleteAttributeRecord((__int64)a1, (__int64)a3, 7, (__int64)v46);
      NtfsCreateAttribute(a1, a2, (__int64)a3, a4, a5, v49, 0LL, 1, 0, v44);
      if ( v18 && !NtfsIsSparseStreamRemaining((__int64)a1, (__int64)a3) )
      {
        v41 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a3, 1LL);
        v42 = ~v41[11] & 0x200;
        v41[11] |= v42;
        v41[10] |= a3[40] & v42;
        v41[1] |= 0x10u;
        a3[40] &= ~0x200u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 672452LL);
        a3[42] |= 4u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 672452LL);
        NtfsUpdateStandardInformation((__int64)a1, (__int64)a3, 0LL);
        NtfsPostUsnChangeWithOverrideOption((__int64)a1, a4, 0x8000u, 0, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction((__int64)a1);
    }
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0 )
    NtfsDeleteAllocation((_DWORD)a1, -1, 1, 1);
  v22 = *(_QWORD *)(a4 + 24);
  if ( v22 < v49 )
  {
    NtfsAddAllocation(
      (_DWORD)a1,
      (v49 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL) - v22) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL),
      0,
      0LL);
  }
  else if ( v22 > v49 )
  {
    NtfsDeleteAllocation((_DWORD)a1, -1, 1, 1);
  }
  if ( v49 )
    *(_DWORD *)(a4 + 184) |= 1u;
  NtfsWriteFileSizes((__int64)a1, a4, 0LL, 0, 1, 1);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  v23 = *(_QWORD *)(a4 + 264);
  if ( v23 )
    NtfsSetBothCacheSizes((__int64)a1, v23, (unsigned __int64 *)(a4 + 24), a4);
  if ( *(_QWORD *)(a4 + 576) )
  {
    NtfsDeleteReservedBitmap(a4);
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
LABEL_167:
  if ( v43 && (*(_DWORD *)(a4 + 184) & 0x400) == 0 )
    NtfsDeleteInternalAttributeStream((__int64)a1, a4, 0, 0);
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
