/*
 * XREFs of ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003E900
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdatePercentageUnusedPages@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003E7DC (-UpdatePercentageUnusedPages@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003E9D0 (-UpdateStatistics@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800784B8 (-CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F2E18 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::OnEndScenarioParsing(
        Microsoft::Diagnostics::SqlConnection **this)
{
  Microsoft::Diagnostics::SqlConnection **v1; // rbx
  int v2; // eax
  signed int v3; // eax
  double *v4; // rcx
  const char *v5; // r9
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+48h] [rbp+10h] BYREF
  int v11; // [rsp+50h] [rbp+18h] BYREF

  v1 = this;
  v2 = Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(this[5]);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x563,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)(unsigned int)v2,
      v6);
    __debugbreak();
  }
  v11 = 0;
  v10 = 0;
  v3 = sqlite3_wal_checkpoint_v2(*(_QWORD *)v1[5], 0LL, 3LL, &v11);
  if ( v3 > 0 )
    v3 = (unsigned __int16)v3 | 0x87AF0000;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x568,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)(unsigned int)v3,
      (int)&v10);
    __debugbreak();
  }
  Microsoft::Diagnostics::SqlConnection::UpdatePercentageUnusedPages(v1[5]);
  v4 = (double *)v1[5];
  if ( v4[3] >= 50.0 )
  {
    try
    {
      Microsoft::Diagnostics::SqlConnection::Vacuum((Microsoft::Diagnostics::SqlConnection *)v4);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x573,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        v5);
      v1 = this;
    }
  }
  Microsoft::Diagnostics::ScenariosSqliteTable::UpdateStatistics((Microsoft::Diagnostics::ScenariosSqliteTable *)v1);
}
