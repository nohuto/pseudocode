/*
 * XREFs of NtfsReplaceAttribute @ 0x1C00F4DD8
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00F5C20 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00F5ACC (NtfsIsSparseStreamRemaining.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttribute @ 0x1C0118C40 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteReservedBitmap @ 0x1C012FC64 (NtfsDeleteReservedBitmap.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReplaceAttribute(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int16 v8; // cx
  char v9; // r15
  __int64 v10; // rax
  int v11; // r8d
  int v12; // r9d
  struct _CC_FILE_SIZES *v13; // r12
  int v14; // ecx
  int v15; // ecx
  char v16; // r12
  int v17; // edx
  __int16 v18; // r9
  int v19; // ecx
  signed __int64 v20; // r9
  _FILE_OBJECT *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  signed __int64 v24; // rsi
  int v25; // edx
  signed __int64 v26; // rcx
  bool v27; // zf
  signed __int64 v28; // r12
  __int64 v29; // rdx
  bool v30; // zf
  signed __int64 v31; // rsi
  int v32; // ecx
  signed __int64 v33; // rdx
  bool v34; // zf
  signed __int64 v35; // r12
  __int64 v36; // rdx
  bool v37; // zf
  int v38; // r9d
  _DWORD *v39; // rax
  int v40; // edx
  char v41; // [rsp+50h] [rbp-A8h]
  _WORD v42[2]; // [rsp+54h] [rbp-A4h] BYREF
  char v43; // [rsp+58h] [rbp-A0h]
  PVOID v44[19]; // [rsp+60h] [rbp-98h] BYREF
  signed __int64 v47; // [rsp+128h] [rbp+30h]

  v41 = 0;
  memset(v44, 0, 0x58uLL);
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v8 = *(_WORD *)(a4 + 444);
  v42[0] = v8;
  if ( (dword_1C0090350 & 0x80u) == 0 )
    v42[0] = v8 & 0xBFFF;
  v9 = 1;
  v10 = NtfsAddStructToRollbackList(a1, 1830LL, a4, 1LL);
  *(_DWORD *)(v10 + 48) = *(_DWORD *)(a4 + 436);
  *(_BYTE *)(v10 + 54) = *(_BYTE *)(a4 + 446);
  *(_WORD *)(v10 + 52) = *(_WORD *)(a4 + 444);
  *(_DWORD *)(v10 + 4) |= 1u;
  NtfsSnapshotScb(a1, a4);
  v11 = *(_DWORD *)(a4 + 184);
  if ( (v11 & 8) != 0 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 168),
            (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
            *(_DWORD *)(a4 + 240),
            (PCUNICODE_STRING)(a4 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v44)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 673060, v12, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A4524LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 673060LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 673060LL);
    }
    NtfsDeleteAttributeRecord(a1);
    if ( *(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0 )
      *(_QWORD *)(a4 + 448) = 0LL;
    v13 = (struct _CC_FILE_SIZES *)(a4 + 24);
    *(_QWORD *)(a4 + 24) = 0LL;
    v14 = *(_DWORD *)(a4 + 184);
    if ( (v14 & 0x20000) == 0 || *(__int64 *)(a4 + 32) >= 0 )
      goto LABEL_10;
    v24 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v24 = *(_QWORD *)(a4 + 448);
    if ( v24 <= *(_QWORD *)(a4 + 40) )
      goto LABEL_10;
    if ( (v14 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 673076LL);
    v25 = *(_DWORD *)(a4 + 184);
    if ( (v25 & 0x20000) != 0 )
    {
      v26 = *(_QWORD *)(a4 + 448);
      if ( v26 < v24 )
      {
        v27 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        goto LABEL_84;
      }
      if ( *(_QWORD *)(a4 + 40) > v24 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v28 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v28 < v26 )
          {
            if ( (v25 & 0x200) != 0 && v26 != v28 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673076LL);
            *(_QWORD *)(a4 + 448) = v28;
          }
          goto LABEL_88;
        }
        if ( (v25 & 0x200) == 0 )
          goto LABEL_87;
        v27 = v26 == v24;
LABEL_84:
        if ( !v27 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673076LL);
LABEL_87:
        *(_QWORD *)(a4 + 448) = v24;
      }
    }
LABEL_88:
    *(_QWORD *)(a4 + 40) = v24;
    v13 = (struct _CC_FILE_SIZES *)(a4 + 24);
LABEL_10:
    *(_QWORD *)(a4 + 32) = 0LL;
    if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 673077LL);
    v15 = *(_DWORD *)(a4 + 184);
    if ( (v15 & 0x20000) == 0 )
      goto LABEL_14;
    v29 = *(_QWORD *)(a4 + 448);
    if ( v29 < 0 )
      goto LABEL_93;
    if ( *(__int64 *)(a4 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
      {
        if ( (v15 & 0x200) == 0 )
        {
LABEL_99:
          *(_QWORD *)(a4 + 448) = 0LL;
          goto LABEL_14;
        }
        v30 = v29 == 0;
LABEL_96:
        if ( !v30 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673077LL);
        goto LABEL_99;
      }
      if ( v29 > 0 )
      {
LABEL_93:
        v30 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        goto LABEL_96;
      }
    }
LABEL_14:
    *(_QWORD *)(a4 + 40) = 0LL;
    *(_QWORD *)(a4 + 456) = 0LL;
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
      v41 = 1;
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(a4 + 264), v13, a4);
    }
    NtfsCreateAttribute(a1, a5, a6, 0LL, 0, 0, (__int64)v42);
    goto LABEL_167;
  }
  v16 = 0;
  v43 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
    v41 = 1;
    v11 = *(_DWORD *)(a4 + 184);
  }
  v17 = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 348LL);
  v18 = *(_WORD *)(a4 + 444);
  if ( (v18 & 0x80FF) != 0 )
    v17 = *(_DWORD *)(a4 + 436);
  v47 = -v17 & (unsigned __int64)(a6 + v17 - 1);
  if ( (_BYTE)v18 || (*(_DWORD *)(a4 + 496) & 1) != 0 )
    *(_QWORD *)(a4 + 448) = 0LL;
  if ( (v11 & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v31 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v31 = *(_QWORD *)(a4 + 448);
    if ( v31 > *(_QWORD *)(a4 + 40) )
    {
      if ( (v11 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 673163LL);
      v32 = *(_DWORD *)(a4 + 184);
      if ( (v32 & 0x20000) == 0 )
        goto LABEL_131;
      v33 = *(_QWORD *)(a4 + 448);
      if ( v33 >= v31 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v31 )
        {
LABEL_131:
          *(_QWORD *)(a4 + 40) = v31;
          goto LABEL_24;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v31 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v32 & 0x200) != 0 && v33 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673163LL);
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v35 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v35 < v33 )
            {
              if ( (v32 & 0x200) != 0 && v33 != v35 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673163LL);
              *(_QWORD *)(a4 + 448) = v35;
            }
            v16 = v43;
          }
          goto LABEL_131;
        }
        if ( (v32 & 0x200) == 0 )
        {
LABEL_130:
          *(_QWORD *)(a4 + 448) = v31;
          goto LABEL_131;
        }
        v34 = v33 == v31;
      }
      else
      {
        v34 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
      }
      if ( !v34 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673163LL);
      goto LABEL_130;
    }
  }
LABEL_24:
  *(_QWORD *)(a4 + 32) = 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 673164LL);
  v19 = *(_DWORD *)(a4 + 184);
  if ( (v19 & 0x20000) == 0 )
    goto LABEL_28;
  v36 = *(_QWORD *)(a4 + 448);
  if ( v36 < 0 )
  {
LABEL_136:
    v37 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
LABEL_139:
    if ( !v37 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 673164LL);
    goto LABEL_142;
  }
  if ( *(__int64 *)(a4 + 40) <= 0 )
    goto LABEL_28;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
  {
    if ( v36 <= 0 )
      goto LABEL_28;
    goto LABEL_136;
  }
  if ( (v19 & 0x200) != 0 )
  {
    v37 = v36 == 0;
    goto LABEL_139;
  }
LABEL_142:
  *(_QWORD *)(a4 + 448) = 0LL;
LABEL_28:
  *(_QWORD *)(a4 + 40) = 0LL;
  if ( (*(_WORD *)(a4 + 444) & 0x80FF) != 0 )
  {
    if ( (NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1), NtfsCheckpointCurrentTransaction(a1), (a3[1] & 4) != 0)
      || (*(_DWORD *)(a2 + 16) & 0x8000) != 0 && (*(_DWORD *)(a4 + 496) & 0x40000) == 0
      || *(__int16 *)(a4 + 444) < 0 && !v47 )
    {
      if ( (a3[1] & 4) != 0 )
      {
        v42[0] = 0;
      }
      else
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
          v42[0] &= 0xFF00u;
        if ( !v47 && *(__int16 *)(a4 + 444) < 0 )
        {
          v42[0] &= ~0x8000u;
          v16 = 1;
          v43 = 1;
        }
      }
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 168),
              (_DWORD *)(*(_QWORD *)(a4 + 168) + 8LL),
              *(_DWORD *)(a4 + 240),
              (PCUNICODE_STRING)(a4 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v44)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 673234, v38, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A45D2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 673234LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 673234LL);
      }
      NtfsDeleteAttributeRecord(a1);
      NtfsCreateAttribute(a1, a5, v47, 0LL, 1, 0, (__int64)v42);
      if ( v16 && !(unsigned __int8)NtfsIsSparseStreamRemaining(a1) )
      {
        v39 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a3, 1LL);
        v40 = ~v39[11] & 0x200;
        v39[11] |= v40;
        v39[10] |= v40 & a3[44];
        v39[1] |= 0x10u;
        a3[44] &= ~0x200u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 673270LL);
        a3[46] |= 4u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 673270LL);
        NtfsUpdateStandardInformation(a1, (__int64)a3, 0LL);
        NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
    }
  }
  if ( (*(_DWORD *)(a4 + 184) & 0x20000) != 0 )
    NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
  v20 = *(_QWORD *)(a4 + 24);
  if ( v20 < v47 )
  {
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 264),
      a4,
      (*(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL) + v20) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL),
      (v47 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 472LL) - v20) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 480LL),
      0,
      0LL);
  }
  else if ( v20 > v47 )
  {
    NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
  }
  if ( v47 )
    *(_DWORD *)(a4 + 184) |= 1u;
  NtfsWriteFileSizes(a1, a4, 0LL, 0, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  v21 = *(_FILE_OBJECT **)(a4 + 264);
  if ( v21 )
    NtfsSetBothCacheSizes(a1, v21, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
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
      || (v22 = *(_QWORD *)(a4 + 552)) != 0 && *(_BYTE *)(v22 + 16)
      || (v23 = *(_QWORD *)(a4 + 176), (*(_DWORD *)(v23 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a4 + 512)
      || *(_QWORD *)(v23 + 40) )
    {
      v9 = 2;
    }
  }
  else
  {
    v9 = 0;
  }
  *(_BYTE *)(a4 + 5) = v9;
LABEL_167:
  if ( v41 && (*(_DWORD *)(a4 + 184) & 0x400) == 0 )
    NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
  if ( v44[2] )
  {
    CcUnpinData(v44[2]);
    v44[2] = 0LL;
  }
  if ( v44[5] )
  {
    CcUnpinData(v44[5]);
    v44[5] = 0LL;
  }
  if ( v44[9] )
    CcUnpinData(v44[9]);
}
