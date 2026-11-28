/*
 * XREFs of NtfsQueryStandardInfo @ 0x1C0138440
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C012B7B0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFillStandardInfo @ 0x1C01385F0 (NtfsFillStandardInfo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsQueryStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, __int64 a6)
{
  char v8; // si
  int v9; // r9d
  __int64 v10; // rcx
  __int64 v11[12]; // [rsp+60h] [rbp-68h] BYREF

  v8 = 0;
  memset(v11, 0, 0x58uLL);
  *a5 -= 24;
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    v8 = 1;
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(a3 + 168),
           (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
           *(_DWORD *)(a3 + 240),
           (PCUNICODE_STRING)(a3 + 248),
           0LL,
           0,
           0LL,
           0,
           (__int64)v11) )
    {
      NtfsUpdateScbFromAttribute(a1, a3, v11[0]);
    }
    else if ( *(_DWORD *)(a3 + 240) != 160 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 986410, v9, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x147000F0D2ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 986410LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 986410LL);
    }
  }
  NtfsFillStandardInfo(a1, a6);
  if ( v8 )
    NtfsCleanupAttributeContext(v10, v11);
}
