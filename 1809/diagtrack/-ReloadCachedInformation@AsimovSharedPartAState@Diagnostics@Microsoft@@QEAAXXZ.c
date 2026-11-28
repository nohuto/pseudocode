/*
 * XREFs of ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180062D80
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005E064 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011B2A4 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180062078 (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180062104 (-IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::ReloadCachedInformation(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  *(_BYTE *)this = Microsoft::Diagnostics::Utils::Os::IsTestMachine();
  *((_BYTE *)this + 1) = Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine();
}
