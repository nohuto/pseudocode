/*
 * XREFs of ?DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z @ 0x180132740
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x1801312C8 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DoesScenarioExistByHash(
        Microsoft::Diagnostics::ScenariosSqliteTable *this)
{
  return Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists((__int64)this, 1u);
}
