/*
 * XREFs of ?ConvertScenarioDbObjectTypeToReadRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x1801330AC
 * Callers:
 *     ?GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@23@_K@Z @ 0x1801348E4 (-GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x180134E64 (-IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x180134E84 (-IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x180134E9C (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x180134EF0 (-IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToReadRefQuery(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3)
{
  char *v3; // r9
  __int16 v4; // ax
  __int16 v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 == 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      737LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTrigger(a1, a3) )
  {
    v4 = 8;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsFilter() )
  {
    v4 = 15;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsAction() )
  {
    v4 = 22;
  }
  else if ( v6 == 41 )
  {
    v4 = 29;
  }
  else if ( v6 == 42 )
  {
    v4 = 36;
  }
  else
  {
    if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile() )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        764LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        v3);
      JUMPOUT(0x180133157LL);
    }
    v4 = 43;
  }
  *(_WORD *)v3 = v4;
  return v3;
}
