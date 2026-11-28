/*
 * XREFs of NtfsQueryStandardInfo @ 0x1C010CEF8
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsFillStandardInfo @ 0x1C010D0A0 (NtfsFillStandardInfo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsQueryStandardInfo(__int64 a1, int a2, __int64 a3, int a4, _DWORD *a5, __int64 a6)
{
  char v10; // si
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13[12]; // [rsp+60h] [rbp-68h] BYREF

  v10 = 0;
  *a5 -= 24;
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    memset(v13, 0, 0x58uLL);
    v10 = 1;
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
           (__int64)v13) )
    {
      NtfsUpdateScbFromAttribute(a1, a3, v13[0], v11);
    }
    else if ( *(_DWORD *)(a3 + 240) != 160 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 985758, v11, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x147000F0A9ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 985758LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 985758LL);
    }
  }
  NtfsFillStandardInfo(a1, a2, a4, a3, a6);
  if ( v10 )
    NtfsCleanupAttributeContext(v12, v13);
}
