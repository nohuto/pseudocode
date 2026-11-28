/*
 * XREFs of NtfsWriteCompensationLogRecord @ 0x1C014EA34
 * Callers:
 *     NtfsAllocateRecord @ 0x1C01336C0 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01A13B0 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0016680 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsProcessRollbackListPriv @ 0x1C014EB78 (NtfsProcessRollbackListPriv.c)
 */

PSLIST_ENTRY __fastcall NtfsWriteCompensationLogRecord(_SLIST_ENTRY *a1, __int64 a2, __int64 *a3)
{
  PSLIST_ENTRY result; // rax
  _SLIST_ENTRY *v6; // rdx

  NtfsWriteLog((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL), 0LL, 0, 0LL, 0, 1, a3, 0, 0LL, 0, 0, 0);
  result = NtfsFreeSnapshotsForFcb(a1, a2);
  v6 = a1 + 17;
  if ( v6->Next != v6 )
    return (PSLIST_ENTRY)NtfsProcessRollbackListPriv(a1, v6, 16LL, a2);
  return result;
}
