/*
 * XREFs of ?GetEventStoreSizeBytes@SqliteEventStore@Diagnostics@Microsoft@@UEBAKXZ @ 0x18014B6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::GetEventStoreSizeBytes(
        Microsoft::Diagnostics::SqliteEventStore *this)
{
  return (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 12) + 8LL) << 12);
}
