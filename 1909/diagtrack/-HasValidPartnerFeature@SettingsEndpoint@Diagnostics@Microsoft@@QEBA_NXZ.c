/*
 * XREFs of ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A57CC
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180017BBC (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1800A281C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800AC064 (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::HasValidPartnerFeature(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  char *v1; // rdx
  char **v2; // rax
  bool v3; // cf
  char *v4; // rcx
  char *v5; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char *)this + 104;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v1 = (char *)*((_QWORD *)this + 13);
  *((_QWORD *)&v7 + 1) = *((_QWORD *)this + 15);
  v2 = (char **)((char *)this + 72);
  v3 = *((_QWORD *)this + 12) < 8uLL;
  v4 = (char *)this + 72;
  *(_QWORD *)&v7 = v1;
  v8 = v7;
  if ( !v3 )
    v4 = *v2;
  v5 = v2[2];
  *(_QWORD *)&v7 = v4;
  *((_QWORD *)&v7 + 1) = v5;
  return Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(&v7, &v8);
}
