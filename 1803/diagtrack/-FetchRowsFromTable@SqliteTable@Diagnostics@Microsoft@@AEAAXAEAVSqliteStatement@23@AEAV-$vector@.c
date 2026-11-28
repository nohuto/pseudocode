/*
 * XREFs of ?FetchRowsFromTable@SqliteTable@Diagnostics@Microsoft@@AEAAXAEAVSqliteStatement@23@AEAV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180047FB0
 * Callers:
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x180047768 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z.c)
 * Callees:
 *     ??$emplace_back@J@?$vector@JV?$allocator@J@std@@@std@@QEAAAEAJ$$QEAJ@Z @ 0x1801A9C58 (--$emplace_back@J@-$vector@JV-$allocator@J@std@@@std@@QEAAAEAJ$$QEAJ@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::SqliteTable::FetchRowsFromTable(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 result; // rax
  __int64 i; // [rsp+30h] [rbp+8h] BYREF

  for ( i = a1; ; std::vector<long>::emplace_back<long>(a3, &i) )
  {
    result = sqlite3_step(*a2);
    if ( (int)result > 0 )
      result = (unsigned __int16)result | 0x87AF0000;
    if ( (_DWORD)result != -2018574236 )
      break;
    result = (__int64)(a3[1] - *a3) >> 2;
    if ( result > 0x32 )
      break;
    LODWORD(i) = sqlite3_column_int(*a2, 0LL);
  }
  return result;
}
