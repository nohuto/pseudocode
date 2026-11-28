/*
 * XREFs of DeleteIndexBuffer @ 0x1C0158638
 * Callers:
 *     PruneIndex @ 0x1C012A020 (PruneIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C01060FC (NtfsInitializeRecordAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateRecord @ 0x1C012E4CC (NtfsDeallocateRecord.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C0158994 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FE50C (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall DeleteIndexBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // r15
  bool v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // edx
  ULONG v12; // ecx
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
      *(_QWORD *)(a2 + 168) + 8,
      1315836,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11B001413FCLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315836LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315836LL);
  }
  v7 = *(_BYTE *)(*(_QWORD *)v16 + 8LL) == 0;
  if ( *(_BYTE *)(a2 + 710) )
  {
    v8 = a2 + 560;
  }
  else
  {
    v11 = 1;
    v12 = 4;
    v13 = *(_DWORD *)(a2 + 704);
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 176) + 356LL);
    if ( v13 < v14 )
    {
      v15 = v14 / v13;
      v11 = v15;
      if ( v15 > 4 )
        v12 = v15;
    }
    v8 = a2 + 560;
    NtfsInitializeRecordAllocation(a1, a2, (__int64 *)v16, v13, v11, v12, a2 + 560);
  }
  v9 = a3 / *(unsigned __int8 *)(a2 + 708);
  if ( HIDWORD(v9) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1315889,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11C00141431LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315889LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315889LL);
  }
  v17 = NtfsDeallocateRecord(a1, v8, v9, (__int64 *)v16);
  if ( v17 )
  {
    if ( NtfsStatusDebugFlags
      && (((v17 - 294) & 0xFFFFFFFA) != 0 || v17 == 295)
      && v17 < 0xFFFFFFED
      && v17 != -1073741608
      && v17 != -1073741802
      && v17 + 2147483643 > 1
      && v17 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v17, 1315908LL);
    }
    NtfsRaiseStatusInternal(a1, v17, 0, 0, 1315908LL);
  }
  if ( v7 && *(_BYTE *)(*(_QWORD *)v16 + 8LL) )
  {
    NtfsUninitializeRecordAllocation(v8);
    *(_BYTE *)(a2 + 710) = 0;
  }
  NtfsCleanupAttributeContext(v10, v16);
}
