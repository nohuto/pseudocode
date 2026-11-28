/*
 * XREFs of ?ReportStorageCorruption2@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXJ@Z @ 0x180136980
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1801369AC (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::ScenariosSqliteTable::ReportStorageCorruption2(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2,
        __int64 a3)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LOBYTE(a3) = 1;
  Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(this, a2, a3);
  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    1298LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
    v3);
  JUMPOUT(0x1801369A2LL);
}
