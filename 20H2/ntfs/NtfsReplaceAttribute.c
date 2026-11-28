/*
 * XREFs of NtfsReplaceAttribute @ 0x1C01099D4
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C01434A4 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C00080B0 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0016954 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAllocation @ 0x1C0107DE4 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C010A610 (NtfsDeleteAttributeRecord.c)
 *     NtfsAddAllocation @ 0x1C010E0AC (NtfsAddAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C01272E0 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateAttribute @ 0x1C013645C (NtfsCreateAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x1C0138380 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C01446E4 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148CC8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeleteReservedBitmap @ 0x1C015F464 (NtfsDeleteReservedBitmap.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReplaceAttribute(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int16 v10; // cx
  char v11; // r14
  __int64 v12; // rax
  int v13; // edx
  int v14; // r9d
  int v15; // eax
  int v16; // ecx
  int v17; // ecx
  int v18; // r8d
  __int16 v19; // r9
  int v20; // ecx
  signed __int64 v21; // r9
  _FILE_OBJECT *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  signed __int64 v25; // rdx
  signed __int64 v26; // r8
  signed __int64 v27; // r9
  __int64 v28; // rdx
  signed __int64 v29; // rcx
  signed __int64 v30; // r8
  signed __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rax
  int v34; // r9d
  _DWORD *v35; // rax
  int v36; // edx
  char v37; // [rsp+50h] [rbp-A8h]
  _WORD v38[2]; // [rsp+54h] [rbp-A4h] BYREF
  char v39; // [rsp+58h] [rbp-A0h]
  PVOID v40[19]; // [rsp+60h] [rbp-98h] BYREF
  signed __int64 v43; // [rsp+128h] [rbp+30h]

  v37 = 0;
  memset(v40, 0, 0x58uLL);
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v10 = *(_WORD *)(a4 + 444);
  v38[0] = v10;
  if ( (dword_1C0096350 & 0x80u) == 0 )
    v38[0] = v10 & 0xBFFF;
  v11 = 1;
  v12 = NtfsAddStructToRollbackList(a1, 1830LL, a4, 1LL);
  *(_DWORD *)(v12 + 48) = *(_DWORD *)(a4 + 436);
  *(_BYTE *)(v12 + 54) = *(_BYTE *)(a4 + 446);
  *(_WORD *)(v12 + 52) = *(_WORD *)(a4 + 444);
  *(_DWORD *)(v12 + 4) |= 1u;
  NtfsSnapshotScb(a1, a4);
  v13 = *(_DWORD *)(a4 + 184);
  if ( (v13 & 8) != 0 )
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
            (__int64)v40)
      && (*(_DWORD *)(a4 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 673445, v14, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A46A5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 673445LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 673445LL);
    }
    NtfsDeleteAttributeRecord(a1, a3, 15LL, v40);
    if ( *(_BYTE *)(a4 + 444) || (*(_DWORD *)(a4 + 496) & 1) != 0 )
      *(_QWORD *)(a4 + 448) = 0LL;
    v15 = *(_DWORD *)(a4 + 184);
    v16 = v15;
    if ( (v15 & 0x20000) != 0 && *(__int64 *)(a4 + 24) > 0 && *(__int64 *)(a4 + 448) > 0 )
    {
      if ( (v15 & 0x200) != 0 )
        v16 = *(_DWORD *)(a4 + 184);
      *(_QWORD *)(a4 + 448) = 0LL;
    }
    *(_QWORD *)(a4 + 24) = 0LL;
    if ( (v16 & 0x20000) == 0 || *(__int64 *)(a4 + 32) >= 0 )
      goto LABEL_11;
    v25 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v25 = *(_QWORD *)(a4 + 448);
    if ( v25 <= *(_QWORD *)(a4 + 40) )
      goto LABEL_11;
    if ( (v16 & 0x200) != 0 )
      v16 = *(_DWORD *)(a4 + 184);
    if ( (v16 & 0x20000) != 0 )
    {
      v26 = *(_QWORD *)(a4 + 448);
      if ( v26 >= v25 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v25 )
          goto LABEL_80;
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v27 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v27 < v26 )
              *(_QWORD *)(a4 + 448) = v27;
          }
          goto LABEL_80;
        }
      }
      *(_QWORD *)(a4 + 448) = v25;
    }
LABEL_80:
    *(_QWORD *)(a4 + 40) = v25;
LABEL_11:
    *(_QWORD *)(a4 + 32) = 0LL;
    v17 = *(_DWORD *)(a4 + 184);
    if ( (v17 & 0x200) != 0 )
      v17 = *(_DWORD *)(a4 + 184);
    if ( (v17 & 0x20000) != 0 )
    {
      v28 = *(_QWORD *)(a4 + 448);
      if ( v28 < 0 || *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) || v28 > 0) )
        *(_QWORD *)(a4 + 448) = 0LL;
    }
    *(_QWORD *)(a4 + 40) = 0LL;
    *(_QWORD *)(a4 + 456) = 0LL;
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      NtfsCreateInternalAttributeStream(a1, (__int64)L"$&", 0LL);
      v37 = 1;
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(a4 + 264), (struct _CC_FILE_SIZES *)(a4 + 24), a4);
    }
    NtfsCreateAttribute(a1, a5, a6, 0LL, 0, 0, (__int64)v38);
    goto LABEL_132;
  }
  v39 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
    v37 = 1;
    v13 = *(_DWORD *)(a4 + 184);
  }
  v18 = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 356LL);
  v19 = *(_WORD *)(a4 + 444);
  if ( (v19 & 0x80FF) != 0 )
    v18 = *(_DWORD *)(a4 + 436);
  v43 = -v18 & (unsigned __int64)(a6 + v18 - 1);
  if ( (_BYTE)v19 || (*(_DWORD *)(a4 + 496) & 1) != 0 )
    *(_QWORD *)(a4 + 448) = 0LL;
  if ( (v13 & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v29 = 0LL;
    if ( *(__int64 *)(a4 + 448) <= 0 )
      v29 = *(_QWORD *)(a4 + 448);
    if ( v29 > *(_QWORD *)(a4 + 40) )
    {
      if ( (v13 & 0x200) != 0 )
        v13 = *(_DWORD *)(a4 + 184);
      if ( (v13 & 0x20000) == 0 )
        goto LABEL_104;
      v30 = *(_QWORD *)(a4 + 448);
      if ( v30 >= v29 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v29 )
        {
LABEL_104:
          *(_QWORD *)(a4 + 40) = v29;
          goto LABEL_24;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
        {
          if ( v29 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v31 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v31 < v30 )
              *(_QWORD *)(a4 + 448) = v31;
          }
          goto LABEL_104;
        }
      }
      *(_QWORD *)(a4 + 448) = v29;
      goto LABEL_104;
    }
  }
LABEL_24:
  *(_QWORD *)(a4 + 32) = 0LL;
  v20 = *(_DWORD *)(a4 + 184);
  if ( (v20 & 0x200) != 0 )
    v20 = *(_DWORD *)(a4 + 184);
  if ( (v20 & 0x20000) != 0 )
  {
    v32 = *(_QWORD *)(a4 + 448);
    if ( v32 < 0 || *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) || v32 > 0) )
      *(_QWORD *)(a4 + 448) = 0LL;
  }
  *(_QWORD *)(a4 + 40) = 0LL;
  if ( (*(_WORD *)(a4 + 444) & 0x80FF) != 0 )
  {
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 264),
      (struct _CC_FILE_SIZES *)a4,
      0LL,
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
    NtfsCheckpointCurrentTransaction(a1);
    if ( (a3[1] & 4) != 0
      || (*(_DWORD *)(a2 + 16) & 0x8000) != 0 && (*(_DWORD *)(a4 + 496) & 0x40000) == 0
      || *(__int16 *)(a4 + 444) < 0 && !v43 )
    {
      v33 = NtfsAddStructToRollbackList(a1, 1830LL, a4, 1LL);
      *(_DWORD *)(v33 + 48) = *(_DWORD *)(a4 + 436);
      *(_BYTE *)(v33 + 54) = *(_BYTE *)(a4 + 446);
      *(_WORD *)(v33 + 52) = *(_WORD *)(a4 + 444);
      *(_DWORD *)(v33 + 4) |= 1u;
      if ( (a3[1] & 4) != 0 )
      {
        v38[0] = 0;
      }
      else
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
          v38[0] &= 0xFF00u;
        if ( !v43 && *(__int16 *)(a4 + 444) < 0 )
        {
          v38[0] &= ~0x8000u;
          v39 = 1;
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
              (__int64)v40)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 673629, v34, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A475DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 673629LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 673629LL);
      }
      NtfsDeleteAttributeRecord(a1, a3, 7LL, v40);
      NtfsCreateAttribute(a1, a5, v43, 0LL, 1, 0, (__int64)v38);
      if ( v39 && !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, a3) )
      {
        v35 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a3, 1LL);
        v36 = ~v35[11] & 0x200;
        v35[11] |= v36;
        v35[10] |= v36 & a3[44];
        v35[1] |= 0x10u;
        a3[44] &= ~0x200u;
        a3[46] |= 4u;
        NtfsUpdateStandardInformation(a1, a3, 0LL);
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0x8000, 0, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsSnapshotScb(a1, a4);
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
  if ( v21 < v43 )
  {
    NtfsAddAllocation(
      a1,
      (v43 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL) - v21) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
      0,
      0LL);
  }
  else if ( v21 > v43 )
  {
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(a4 + 264),
      (struct _CC_FILE_SIZES *)a4,
      (v43 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 488LL),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
  }
  if ( v43 )
    *(_DWORD *)(a4 + 184) |= 1u;
  NtfsWriteFileSizes(a1, a4, 0, 0, 1, 1);
  NtfsCheckpointCurrentTransaction(a1);
  v22 = *(_FILE_OBJECT **)(a4 + 264);
  if ( v22 )
    NtfsSetBothCacheSizes(a1, v22, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
  if ( *(_QWORD *)(a4 + 584) )
  {
    NtfsDeleteReservedBitmap(a4);
    *(_QWORD *)(a4 + 544) = 0LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a4 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
  {
    if ( *(_DWORD *)(a4 + 436)
      || (v23 = *(_QWORD *)(a4 + 552)) != 0 && *(_BYTE *)(v23 + 16)
      || (v24 = *(_QWORD *)(a4 + 176), (*(_DWORD *)(v24 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0
      || *(_QWORD *)(a4 + 512)
      || *(_QWORD *)(v24 + 40) )
    {
      v11 = 2;
    }
  }
  else
  {
    v11 = 0;
  }
  *(_BYTE *)(a4 + 5) = v11;
LABEL_132:
  if ( v37 && (*(_DWORD *)(a4 + 184) & 0x400) == 0 )
    NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  if ( v40[2] )
  {
    CcUnpinData(v40[2]);
    v40[2] = 0LL;
  }
  if ( v40[5] )
  {
    CcUnpinData(v40[5]);
    v40[5] = 0LL;
  }
  if ( v40[9] )
    CcUnpinData(v40[9]);
}
