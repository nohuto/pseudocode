/*
 * XREFs of ?FetchRowsFromTable@SqliteTable@Diagnostics@Microsoft@@AEAAXAEAVSqliteStatement@23@AEAV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x18005A638
 * Callers:
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180059BD0 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x18005682C (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::SqliteTable::FetchRowsFromTable(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  unsigned __int64 result; // rax
  int v7; // eax
  _BYTE *v8; // rdx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  while ( 1 )
  {
    v5 = *a2;
    *((_DWORD *)a2 + 2) = 0;
    result = sqlite3_step(v5);
    if ( (int)result > 0 )
      result = (unsigned __int16)result | 0x87AF0000;
    if ( (_DWORD)result != -2018574236 )
      break;
    result = (__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 2;
    if ( result >= 0x32 )
      break;
    v7 = sqlite3_column_int(*a2, 0LL);
    v8 = *(_BYTE **)(a3 + 8);
    LODWORD(v9) = v7;
    if ( *(_BYTE **)(a3 + 16) == v8 )
    {
      std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>((const void **)a3, v8, &v9);
    }
    else
    {
      *(_DWORD *)v8 = v7;
      *(_QWORD *)(a3 + 8) += 4LL;
    }
  }
  return result;
}
