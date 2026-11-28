/*
 * XREFs of ?OnInputDialTouch@CInputDialExperienceManager@@UEAAJ_N@Z @ 0x18025DC10
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x180093480 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ @ 0x18025C050 (-EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialTouch(InputDialMenuStateModel **this)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x3E7u,
    "OnTouch");
  CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked(this - 3);
  return 0LL;
}
