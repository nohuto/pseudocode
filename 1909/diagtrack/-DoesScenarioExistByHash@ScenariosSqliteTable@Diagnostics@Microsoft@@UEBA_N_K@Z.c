/*
 * XREFs of ?DoesScenarioExistByHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA_N_K@Z @ 0x180134230
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x180132C98 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DoesScenarioExistByHash(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2)
{
  return Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists((__int64)this, 1u, a2) != 0;
}
