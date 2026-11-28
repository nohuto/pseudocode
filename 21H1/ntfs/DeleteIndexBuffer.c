/*
 * XREFs of DeleteIndexBuffer @ 0x1C01592E8
 * Callers:
 *     PruneIndex @ 0x1C0113540 (PruneIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateRecord @ 0x1C01179EC (NtfsDeallocateRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0135490 (NtfsInitializeRecordAllocation.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C0159644 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FEE0C (NtfsAttachCorruption_IndexAttribute.c)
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
  ULONG v15; // ecx
  unsigned int v16; // r9d
  unsigned int v17; // eax
  unsigned int v18; // eax
  int v19[34]; // [rsp+70h] [rbp-88h] BYREF
  unsigned int v20; // [rsp+118h] [rbp+20h]

  memset(v19, 0, 0x58uLL);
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
          (__int64)v19) )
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
  v7 = *(_BYTE *)(*(_QWORD *)v19 + 8LL) == 0;
  if ( *(_BYTE *)(a2 + 710) )
  {
    v8 = a2 + 560;
  }
  else
  {
    v14 = 1;
    v15 = 4;
    v16 = *(_DWORD *)(a2 + 704);
    v17 = *(_DWORD *)(*(_QWORD *)(a2 + 176) + 356LL);
    if ( v16 < v17 )
    {
      v18 = v17 / v16;
      v14 = v18;
      if ( v18 > 4 )
        v15 = v18;
    }
    v8 = a2 + 560;
    NtfsInitializeRecordAllocation(a1, a2, (__int64 *)v19, v16, v14, v15, a2 + 560);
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
  v20 = NtfsDeallocateRecord(a1, v8, v9, (__int64 *)v19);
  if ( v20 )
  {
    if ( NtfsStatusDebugFlags
      && (((v20 - 294) & 0xFFFFFFFA) != 0 || v20 == 295)
      && v20 < 0xFFFFFFED
      && v20 != -1073741608
      && v20 != -1073741802
      && v20 + 2147483643 > 1
      && v20 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v20, 1315908LL);
    }
    NtfsRaiseStatusInternal(a1, v20, 0, 0, 1315908LL);
  }
  if ( v7 && *(_BYTE *)(*(_QWORD *)v19 + 8LL) )
  {
    NtfsUninitializeRecordAllocation(v8, v10, v12, v13);
    *(_BYTE *)(a2 + 710) = 0;
  }
  NtfsCleanupAttributeContext(v11, v19);
}
