/*
 * XREFs of ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800199C4
 * Callers:
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1800AAC9C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800B4C50 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180019A14 (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::HasValidPartnerFeature(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  __int64 v1; // r8
  __int128 v3; // [rsp+20h] [rbp-48h] BYREF
  __int128 v4; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v5[16]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v6[24]; // [rsp+50h] [rbp-18h] BYREF

  v3 = *(_OWORD *)std::wstring::operator std::wstring_view((char *)this + 104, v5);
  v4 = *(_OWORD *)std::wstring::operator std::wstring_view(v1 + 72, v6);
  return Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(&v4, &v3);
}
