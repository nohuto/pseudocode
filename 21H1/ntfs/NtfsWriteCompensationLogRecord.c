/*
 * XREFs of NtfsWriteCompensationLogRecord @ 0x1C00FB5CC
 * Callers:
 *     NtfsAllocateRecord @ 0x1C011CC88 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C019FF04 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C00157C0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsProcessRollbackListPriv @ 0x1C00FB718 (NtfsProcessRollbackListPriv.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 */

PSLIST_ENTRY __fastcall NtfsWriteCompensationLogRecord(_SLIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  PSLIST_ENTRY result; // rax
  _SLIST_ENTRY *v6; // rdx

  NtfsWriteLog((_DWORD)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL), 0, 0, 0LL, 0, 1, a3, 0, 0LL, 0, 0, 0);
  result = NtfsFreeSnapshotsForFcb(a1, a2);
  v6 = a1 + 17;
  if ( v6->Next != v6 )
    return (PSLIST_ENTRY)NtfsProcessRollbackListPriv(a1, v6, 16LL, a2);
  return result;
}
