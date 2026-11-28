/*
 * XREFs of NtfsUpdateNormalizedName @ 0x1C011FC2C
 * Callers:
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C52B0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsFindPrefix @ 0x1C00FD9C0 (NtfsFindPrefix.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01D6058 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsUpdateNormalizedName(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4, char a5)
{
  unsigned __int8 *v5; // rsi
  char v9; // r13
  __int64 v10; // r12
  char v11; // al
  int v12; // r9d
  __int64 v13; // rdx
  unsigned int v14; // r14d
  PVOID PoolWithTag; // rax
  PVOID v16; // r12
  void *v17; // rdi
  char *v18; // rdi
  char *v19; // rdi
  unsigned __int16 *v20; // r9
  unsigned __int16 *v21; // r11
  int v22; // r10d
  size_t Size; // [rsp+38h] [rbp-D0h]
  __int64 v24; // [rsp+68h] [rbp-A0h]
  __int64 v25[12]; // [rsp+80h] [rbp-88h] BYREF

  v5 = a4;
  v9 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 32LL);
  v24 = v10;
  if ( !a4 || (a4[65] & 3) == 2 )
  {
    memset(v25, 0, 0x58uLL);
    v9 = 1;
    v11 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            48,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v25);
    while ( 1 )
    {
      if ( !v11 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2235562, v12, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9400221CAALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2235562LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2235562LL);
      }
      v5 = (unsigned __int8 *)(v25[0] + *(unsigned __int16 *)(v25[0] + 20));
      if ( (v5[65] & 3) != 2 )
        break;
      v13 = *(_QWORD *)(a3 + 168);
      if ( v25[5] )
      {
        LODWORD(Size) = 0;
        v11 = NtfsLookupExternalAttribute(a1, v13, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v25);
      }
      else
      {
        v11 = NtfsLookupInFileRecord(a1, v13, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v25);
      }
    }
  }
  v14 = *(unsigned __int16 *)(a2 + 624) + 2 * (v5[64] + (a2 != v10));
  if ( v14 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 2235597LL);
    NtfsRaiseStatusInternal(a1, -1073741562, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 2235597LL);
  }
  if ( *(unsigned __int16 *)(a3 + 626) < v14 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v14, 0x6F66744Eu);
    v16 = PoolWithTag;
    v17 = *(void **)(a3 + 632);
    if ( v17 )
    {
      memmove(PoolWithTag, *(const void **)(a3 + 632), *(unsigned __int16 *)(a3 + 626));
      ExFreePoolWithTag(v17, 0);
    }
    *(_QWORD *)(a3 + 632) = v16;
    *(_WORD *)(a3 + 626) = v14;
    v10 = v24;
  }
  if ( !a5 )
  {
    *(_WORD *)(a3 + 624) = v14;
    v18 = *(char **)(a3 + 632);
    memmove(v18, *(const void **)(a2 + 632), *(unsigned __int16 *)(a2 + 624));
    v19 = &v18[*(unsigned __int16 *)(a2 + 624)];
    if ( a2 != v10 )
    {
      *(_WORD *)v19 = 92;
      v19 += 2;
    }
    memmove(v19, v5 + 66, 2LL * v5[64]);
    *(_DWORD *)(a3 + 640) = 0;
    v20 = *(unsigned __int16 **)(a3 + 632);
    v21 = (unsigned __int16 *)((char *)v20 + *(unsigned __int16 *)(a3 + 624));
    v22 = 0;
    while ( v20 < v21 )
      v22 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 768LL) + 2LL * *v20++) + 37 * v22;
    *(_DWORD *)(a3 + 640) = v22;
  }
  if ( v9 )
  {
    if ( v25[2] )
    {
      CcUnpinData((PVOID)v25[2]);
      v25[2] = 0LL;
    }
    if ( v25[5] )
    {
      CcUnpinData((PVOID)v25[5]);
      v25[5] = 0LL;
    }
    if ( v25[9] )
      CcUnpinData((PVOID)v25[9]);
  }
}
