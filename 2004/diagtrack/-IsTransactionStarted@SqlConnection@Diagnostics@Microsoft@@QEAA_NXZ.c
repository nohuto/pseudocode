/*
 * XREFs of ?IsTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18012DF9C
 * Callers:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800784B8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsTransactionStarted@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18013D580 (-IsTransactionStarted@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::SqlConnection::IsTransactionStarted(
        Microsoft::Diagnostics::SqlConnection *this)
{
  return (unsigned int)sqlite3_get_autocommit(*(_QWORD *)this) == 0;
}
