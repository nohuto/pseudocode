/*
 * XREFs of DeleteIndexBuffer @ 0x1C011459C
 * Callers:
 *     PruneIndex @ 0x1C01143EC (PruneIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateRecord @ 0x1C00BB540 (NtfsDeallocateRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0114B2C (NtfsInitializeRecordAllocation.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C013BD7C (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall DeleteIndexBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // r15
  bool v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // edx
  ULONG StartingRunIndex; // ecx
  unsigned int v13; // r9d
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16[34]; // [rsp+70h] [rbp-88h] BYREF
  unsigned int v17; // [rsp+118h] [rbp+20h]

  memset(v16, 0, 0x58uLL);
  v6 = (_WORD *)(a2 + 248);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          0xB0u,
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v16) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315767,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11B001413B7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315767LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315767LL);
  }
  v7 = *(_BYTE *)(*(_QWORD *)v16 + 8LL) == 0;
  if ( *(_BYTE *)(a2 + 710) )
  {
    v8 = a2 + 560;
  }
  else
  {
    v11 = 1;
    StartingRunIndex = 4;
    v13 = *(_DWORD *)(a2 + 704);
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 176) + 348LL);
    if ( v13 < v14 )
    {
      v15 = v14 / v13;
      v11 = v15;
      if ( v15 > 4 )
        StartingRunIndex = v15;
    }
    v8 = a2 + 560;
    NtfsInitializeRecordAllocation(a1, a2, (int)v16, v13, v11, StartingRunIndex, a2 + 560);
  }
  v9 = a3 / *(unsigned __int8 *)(a2 + 708);
  if ( HIDWORD(v9) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315820,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11C001413ECLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315820LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315820LL);
  }
  v17 = NtfsDeallocateRecord(a1, v8, v9, (__int64 *)v16);
  if ( v17 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v17, 1315839LL);
    NtfsRaiseStatusInternal(a1, v17, 0, 0, 1315839LL);
  }
  if ( v7 && *(_BYTE *)(*(_QWORD *)v16 + 8LL) )
  {
    NtfsUninitializeRecordAllocation(v8);
    *(_BYTE *)(a2 + 710) = 0;
  }
  NtfsCleanupAttributeContext(v10, v16);
}
