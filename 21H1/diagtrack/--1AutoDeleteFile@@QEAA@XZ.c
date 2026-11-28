/*
 * XREFs of ??1AutoDeleteFile@@QEAA@XZ @ 0x1801611AC
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180026560 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEBVcancellation_token@Concurrency@@AEA_N@Z @ 0x1800DCC4C (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$2 @ 0x1802A76D0 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml_::_1_::dtor$22 @ 0x1802A7870 (_Microsoft--Diagnostics--SettingsDownloader--ConvertScenariosToXml_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$4 @ 0x1802B0EDF (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$4.c)
 * Callees:
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x1800291C0 (-Close@AutoDeleteFile@@QEAAXXZ.c)
 */

void __fastcall AutoDeleteFile::~AutoDeleteFile(void **this)
{
  AutoDeleteFile::Close((AutoDeleteFile *)this);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(this + 1);
}
