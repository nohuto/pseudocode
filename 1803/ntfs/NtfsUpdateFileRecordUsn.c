/*
 * XREFs of NtfsUpdateFileRecordUsn @ 0x1C00EB9F0
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00EA5FC (NtfsWriteFcbUsnRecordToJournal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsUpdateFileRecordUsn(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rsi
  int v8; // r9d
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v4 = a2 + 8;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2824359, v8, v4, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA3002B18A7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2824359LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v4, a2, 2824359LL);
  }
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x40u, (char *)&v9, 8u, 0, 0, 0, 0, a4);
}
