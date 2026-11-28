/*
 * XREFs of ?ConvertScenarioDbObjectTypeToRemoveRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180014C88
 * Callers:
 *     ?RemoveRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x180014BC0 (-RemoveRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z.c)
 * Callees:
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x180014940 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x1800151E0 (-IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x1800151FC (-IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x180015348 (-IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToRemoveRefQuery(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3)
{
  char *v3; // r9
  __int16 v4; // ax
  unsigned __int16 v6; // dx
  __int64 v7; // rcx
  __int16 v8; // r8
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 == 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x33C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x80070057LL,
      v9);
    __debugbreak();
  }
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTrigger(a1, a3) )
  {
    v4 = 10;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsFilter() )
  {
    v4 = 17;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsAction() )
  {
    v4 = 24;
  }
  else if ( v8 == 41 )
  {
    v4 = 31;
  }
  else if ( v8 == 42 )
  {
    v4 = 38;
  }
  else
  {
    if ( !Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v7, v6) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x357,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        v3);
      JUMPOUT(0x180014D34LL);
    }
    v4 = 45;
  }
  *(_WORD *)v3 = v4;
  return v3;
}
