/*
 * XREFs of ??$Bind@D@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@$$QEAD@Z @ 0x180129060
 * Callers:
 *     ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x180128ECC (-CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU-$optional@VTriggerPersistence@.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18008E98C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18008FCE8 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 */

Microsoft::Diagnostics::SqliteBoundStatement *__fastcall Microsoft::Diagnostics::SqliteStatement::Bind<char>(
        int *a1,
        Microsoft::Diagnostics::SqliteBoundStatement *a2)
{
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)a1);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(a2, *(struct sqlite3_stmt **)a1, a1[2]);
  return a2;
}
