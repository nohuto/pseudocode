/*
 * XREFs of ?IsTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180134ED0
 * Callers:
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180132DA8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsTransactionStarted@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180134EC0 (-IsTransactionStarted@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x180137404 (-TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::SqlConnection::IsTransactionStarted(
        Microsoft::Diagnostics::SqlConnection *this)
{
  return (unsigned int)sqlite3_get_autocommit(*(_QWORD *)this) == 0;
}
