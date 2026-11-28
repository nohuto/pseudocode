/*
 * XREFs of ??$Next@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@XZ @ 0x180130A08
 * Callers:
 *     ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180133630 (-DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVS.c)
 *     ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x1801337D0 (-DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIS.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180133980 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x180134520 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 *     ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x180134A20 (-GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AVJsonBuild.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180238860 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18005777C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>(
        __int64 **a1,
        __int64 *a2)
{
  unsigned int v2; // esi
  __int64 v5; // rdi
  __int64 *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r14
  unsigned int v9; // eax

  v2 = *((_DWORD *)a1 + 4);
  if ( v2 >= *((_DWORD *)a1 + 5) )
  {
    _o_terminate(a1);
    JUMPOUT(0x180130A9ALL);
  }
  v5 = 0LL;
  *((_DWORD *)a1 + 4) = v2 + 1;
  v6 = *a1;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0LL;
  v8 = sqlite3_column_blob(v7, v2);
  if ( *a1 )
    v5 = **a1;
  v9 = sqlite3_column_bytes(v5, v2);
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    a2,
    v8,
    v9);
  return a2;
}
