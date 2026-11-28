/*
 * XREFs of NtfsUpdateNormalizedName @ 0x1C00D9290
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F37A0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsFindPrefix @ 0x1C0105810 (NtfsFindPrefix.c)
 *     NtfsRenameToPrivateDir @ 0x1C01A3D8C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01B9328 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsUpdateNormalizedName(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4, char a5)
{
  unsigned __int8 *v5; // rdi
  char v9; // r15
  __int64 v10; // r12
  BOOL v11; // esi
  char v12; // al
  int v13; // r9d
  unsigned int v14; // esi
  PVOID PoolWithTag; // r12
  void *v16; // r13
  char *v17; // rbx
  char *v18; // rbx
  __int64 v19; // rdx
  size_t v20; // [rsp+38h] [rbp-C0h]
  __int64 v21; // [rsp+68h] [rbp-90h]
  _QWORD v22[12]; // [rsp+70h] [rbp-88h] BYREF

  v5 = a4;
  v9 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 32LL);
  v21 = v10;
  v11 = a2 != v10;
  if ( !a4 || (a4[65] & 3) == 2 )
  {
    memset(v22, 0, 0x58uLL);
    v9 = 1;
    v12 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            0x30u,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v22);
    while ( 1 )
    {
      if ( !v12 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2235317, v13, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9400221BB5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2235317LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2235317LL);
      }
      v5 = (unsigned __int8 *)(v22[0] + *(unsigned __int16 *)(v22[0] + 20LL));
      if ( (v5[65] & 3) != 2 )
        break;
      v19 = *(_QWORD *)(a3 + 168);
      if ( v22[5] )
      {
        LODWORD(v20) = 0;
        v12 = NtfsLookupExternalAttribute(a1, v19, 0x30u, 0LL, 0LL, 0, 0LL, v20, (__int64)v22);
      }
      else
      {
        v12 = NtfsLookupInFileRecord(a1, v19, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v22);
      }
    }
  }
  v14 = *(unsigned __int16 *)(a2 + 624) + 2 * (v11 + v5[64]);
  if ( v14 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 2235349LL);
    NtfsRaiseStatusInternal(a1, -1073741562, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2235349LL);
  }
  if ( *(unsigned __int16 *)(a3 + 626) < v14 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v14, 0x6F66744Eu);
    v16 = *(void **)(a3 + 632);
    if ( v16 )
    {
      memmove(PoolWithTag, v16, *(unsigned __int16 *)(a3 + 626));
      ExFreePoolWithTag(v16, 0);
    }
    *(_QWORD *)(a3 + 632) = PoolWithTag;
    *(_WORD *)(a3 + 626) = v14;
    v10 = v21;
  }
  if ( !a5 )
  {
    *(_WORD *)(a3 + 624) = v14;
    v17 = *(char **)(a3 + 632);
    memmove(v17, *(const void **)(a2 + 632), *(unsigned __int16 *)(a2 + 624));
    v18 = &v17[*(unsigned __int16 *)(a2 + 624)];
    if ( a2 != v10 )
    {
      *(_WORD *)v18 = 92;
      v18 += 2;
    }
    memmove(v18, v5 + 66, 2LL * v5[64]);
  }
  if ( v9 )
  {
    if ( v22[2] )
    {
      CcUnpinData((PVOID)v22[2]);
      v22[2] = 0LL;
    }
    if ( v22[5] )
    {
      CcUnpinData((PVOID)v22[5]);
      v22[5] = 0LL;
    }
    if ( v22[9] )
      CcUnpinData((PVOID)v22[9]);
  }
}
