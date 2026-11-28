/*
 * XREFs of ?EstablishOneSettingsVersion@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AD650
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x1800A8454 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800B4C50 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800AE270 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800AE270.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::EstablishOneSettingsVersion(
        Microsoft::Diagnostics::SettingsManager *this)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v2[1] = 18LL;
  *((_WORD *)this + 4) = 3;
  v2[0] = L"OneSettingsVersion";
  Microsoft::Diagnostics::SettingsManager::GetSetting(this, v2, &v3);
  if ( v3 == 2 )
  {
    *((_WORD *)this + 4) = 2;
    std::wstring::assign((char *)this + 528, Microsoft::Diagnostics::SettingsDownloader::k_settingsV2UrlPrefix, 0x36uLL);
  }
}
