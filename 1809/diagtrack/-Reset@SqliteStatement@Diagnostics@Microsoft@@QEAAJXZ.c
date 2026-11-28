/*
 * XREFs of ?Reset@SqliteStatement@Diagnostics@Microsoft@@QEAAJXZ @ 0x18005B64C
 * Callers:
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1800138FC (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::Reset(Microsoft::Diagnostics::SqliteStatement *this)
{
  __int64 result; // rax

  *((_DWORD *)this + 2) = 0;
  result = sqlite3_reset(*(_QWORD *)this);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x87AF0000;
  return result;
}
