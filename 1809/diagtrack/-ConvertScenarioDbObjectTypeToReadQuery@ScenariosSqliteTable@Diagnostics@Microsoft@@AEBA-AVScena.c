/*
 * XREFs of ?ConvertScenarioDbObjectTypeToReadQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x1801315C8
 * Callers:
 *     ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180131A70 (-DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVS.c)
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x180131C20 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 *     ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x180132D50 (-GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AVJsonBuild.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x180133734 (-IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18013374C (-IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x180133764 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x180133790 (-IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToReadQuery(
        __int64 a1,
        char *a2,
        unsigned __int16 a3)
{
  char *v3; // r9
  __int16 v5; // ax
  __int16 v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  if ( a3 == 1 )
  {
    *(_WORD *)a2 = 3;
  }
  else
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTrigger(a1, a3) )
    {
      v5 = 7;
    }
    else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsFilter() )
    {
      v5 = 14;
    }
    else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsAction() )
    {
      v5 = 21;
    }
    else if ( v6 == 40 )
    {
      v5 = 28;
    }
    else if ( v6 == 41 )
    {
      v5 = 35;
    }
    else
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile() )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          631LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          v3);
        JUMPOUT(0x180131660LL);
      }
      v5 = 42;
    }
    *(_WORD *)v3 = v5;
  }
  return v3;
}
