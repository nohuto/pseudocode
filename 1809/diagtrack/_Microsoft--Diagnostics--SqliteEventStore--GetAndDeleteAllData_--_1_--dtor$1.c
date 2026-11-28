/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllData_::_1_::dtor$1 @ 0x18004DB8C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004C680 (--1-$vector@UReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostics@Microsoft@@@.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllData_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<Microsoft::Diagnostics::ReadResult>::~vector<Microsoft::Diagnostics::ReadResult>(*(_QWORD *)(a2 + 88));
  }
}
