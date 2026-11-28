/*
 * XREFs of NtfsUpdateFileRecordUsn @ 0x1C01353E4
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C0133DC8 (NtfsWriteFcbUsnRecordToJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2824554, v8, v4, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA3002B196ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2824554LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v4, a2, 2824554LL);
  }
  NtfsChangeAttributeValue(a1, a2, 0x40u, (char *)&v9, 8u, 0, 0, 0, 0, a4);
}
