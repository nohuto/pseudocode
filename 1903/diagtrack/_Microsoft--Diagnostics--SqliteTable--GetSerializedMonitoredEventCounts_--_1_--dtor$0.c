/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts_::_1_::dtor$0 @ 0x180233402
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800501B8 (--1-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<Microsoft::Diagnostics::StorageBufferType>::~vector<Microsoft::Diagnostics::StorageBufferType>(*(_QWORD *)(a2 + 312));
  }
  return result;
}
