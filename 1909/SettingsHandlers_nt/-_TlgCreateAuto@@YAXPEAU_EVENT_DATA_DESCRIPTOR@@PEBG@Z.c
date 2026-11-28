/*
 * XREFs of ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800E83C8
 * Callers:
 *     ?Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801FCF80 (-Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$char.c)
 *     ?Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801FD28C (-Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall _TlgCreateAuto(PEVENT_DATA_DESCRIPTOR pDesc, LPCWSTR pwsz)
{
  TlgCreateWsz(pDesc, pwsz);
}
