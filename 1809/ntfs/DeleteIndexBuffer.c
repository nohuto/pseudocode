/*
 * XREFs of DeleteIndexBuffer @ 0x1C0128128
 * Callers:
 *     PruneIndex @ 0x1C0113FB8 (PruneIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F3954 (NtfsInitializeRecordAllocation.c)
 *     NtfsDeallocateRecord @ 0x1C01121A4 (NtfsDeallocateRecord.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C014C5D4 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01C2F60 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall DeleteIndexBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // r15
  bool v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edx
  ULONG StartingRunIndex; // ecx
  unsigned int v16; // r9d
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19[17]; // [rsp+70h] [rbp-88h] BYREF
  unsigned int v20; // [rsp+118h] [rbp+20h]

  memset(v19, 0, 0x58uLL);
  v6 = (_WORD *)(a2 + 248);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          176,
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v19) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315792,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11B001413D0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315792LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315792LL);
  }
  v7 = *(_BYTE *)(v19[0] + 8) == 0;
  if ( *(_BYTE *)(a2 + 710) )
  {
    v8 = a2 + 560;
  }
  else
  {
    v14 = 1;
    StartingRunIndex = 4;
    v16 = *(_DWORD *)(a2 + 704);
    v17 = *(_DWORD *)(*(_QWORD *)(a2 + 176) + 348LL);
    if ( v16 < v17 )
    {
      v18 = v17 / v16;
      v14 = v18;
      if ( v18 > 4 )
        StartingRunIndex = v18;
    }
    v8 = a2 + 560;
    NtfsInitializeRecordAllocation(a1, a2, v19, v16, v14, StartingRunIndex, a2 + 560);
  }
  v9 = a3 / *(unsigned __int8 *)(a2 + 708);
  if ( HIDWORD(v9) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315845,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11C00141405LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315845LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315845LL);
  }
  v20 = NtfsDeallocateRecord(a1, v8, v9, v19);
  if ( v20 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v20, 1315864LL);
    NtfsRaiseStatusInternal(a1, v20, 0, 0, 1315864LL);
  }
  if ( v7 && *(_BYTE *)(v19[0] + 8) )
  {
    NtfsUninitializeRecordAllocation(v8, v10, v12, v13);
    *(_BYTE *)(a2 + 710) = 0;
  }
  NtfsCleanupAttributeContext(v11, v19);
}
