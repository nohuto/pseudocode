/*
 * XREFs of ?Step@SqliteStatement@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004EEB0
 * Callers:
 *     _lambda_054dd8225144118ff0bd0f9579cd07cb_::operator() @ 0x180012E6C (_lambda_054dd8225144118ff0bd0f9579cd07cb_--operator().c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1800138FC (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::Step(Microsoft::Diagnostics::SqliteStatement *this)
{
  __int64 result; // rax

  *((_DWORD *)this + 2) = 0;
  result = sqlite3_step(*(_QWORD *)this);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x87AF0000;
  return result;
}
