/*
 * XREFs of NtfsUpdateFileRecordUsn @ 0x1C0109F88
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C010D070 (NtfsWriteFcbUsnRecordToJournal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsUpdateFileRecordUsn(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rsi
  int v8; // r9d
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v4 = a2 + 8;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2824387, v8, v4, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA3002B18C3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2824387LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v4, a2, 2824387LL);
  }
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0x40u, (char *)&v9, 8u, 0, 0, 0, 0, a4);
}
