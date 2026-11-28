/*
 * XREFs of NtfsUpdateNormalizedName @ 0x1C0136220
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     NtfsFindPrefix @ 0x1C010F090 (NtfsFindPrefix.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0111540 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01E95E4 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsUpdateNormalizedName(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4, char a5)
{
  __int64 v9; // r12
  char v10; // al
  int v11; // r9d
  unsigned int v12; // edi
  PVOID PoolWithTag; // r15
  void *v14; // r13
  char *v15; // rdi
  char *v16; // rdi
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // r11
  int v19; // r10d
  __int64 v20; // rdx
  size_t Size; // [rsp+38h] [rbp-C0h]
  char v22; // [rsp+50h] [rbp-A8h]
  __int64 v23[12]; // [rsp+70h] [rbp-88h] BYREF

  memset(v23, 0, 0x58uLL);
  v22 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 32LL);
  if ( !a4 || (a4[65] & 3) == 2 )
  {
    v22 = 1;
    v10 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            48,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v23);
    while ( 1 )
    {
      if ( !v10 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2235434, v11, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9400221C2ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2235434LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2235434LL);
      }
      a4 = (unsigned __int8 *)(v23[0] + *(unsigned __int16 *)(v23[0] + 20));
      if ( (a4[65] & 3) != 2 )
        break;
      v20 = *(_QWORD *)(a3 + 168);
      if ( v23[5] )
      {
        LODWORD(Size) = 0;
        v10 = NtfsLookupExternalAttribute(a1, v20, 48, 0LL, 0, 0LL, Size, (__int64)v23);
      }
      else
      {
        v10 = NtfsLookupInFileRecord(a1, v20, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v23);
      }
    }
  }
  v12 = *(unsigned __int16 *)(a2 + 624) + 2 * (a4[64] + (a2 != v9));
  if ( v12 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 2235469LL);
    NtfsRaiseStatusInternal(a1, -1073741562, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2235469LL);
  }
  if ( *(unsigned __int16 *)(a3 + 626) < v12 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v12, 0x6F66744Eu);
    v14 = *(void **)(a3 + 632);
    if ( v14 )
    {
      memmove(PoolWithTag, v14, *(unsigned __int16 *)(a3 + 626));
      ExFreePoolWithTag(v14, 0);
    }
    *(_QWORD *)(a3 + 632) = PoolWithTag;
    *(_WORD *)(a3 + 626) = v12;
  }
  if ( !a5 )
  {
    *(_WORD *)(a3 + 624) = v12;
    v15 = *(char **)(a3 + 632);
    memmove(v15, *(const void **)(a2 + 632), *(unsigned __int16 *)(a2 + 624));
    v16 = &v15[*(unsigned __int16 *)(a2 + 624)];
    if ( a2 != v9 )
    {
      *(_WORD *)v16 = 92;
      v16 += 2;
    }
    memmove(v16, a4 + 66, 2LL * a4[64]);
    *(_DWORD *)(a3 + 640) = 0;
    v17 = *(unsigned __int16 **)(a3 + 632);
    v18 = (unsigned __int16 *)((char *)v17 + *(unsigned __int16 *)(a3 + 624));
    v19 = 0;
    while ( v17 < v18 )
      v19 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 776LL) + 2LL * *v17++) + 37 * v19;
    *(_DWORD *)(a3 + 640) = v19;
  }
  if ( v22 )
  {
    if ( v23[2] )
    {
      CcUnpinData((PVOID)v23[2]);
      v23[2] = 0LL;
    }
    if ( v23[5] )
    {
      CcUnpinData((PVOID)v23[5]);
      v23[5] = 0LL;
    }
    if ( v23[9] )
      CcUnpinData((PVOID)v23[9]);
  }
}
