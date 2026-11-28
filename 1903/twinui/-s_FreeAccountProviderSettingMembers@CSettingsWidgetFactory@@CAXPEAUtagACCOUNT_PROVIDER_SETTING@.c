/*
 * XREFs of ?s_FreeAccountProviderSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_PROVIDER_SETTING@@K@Z @ 0x180385988
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x180384FA0 (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 * Callees:
 *     <none>
 */

void __fastcall CSettingsWidgetFactory::s_FreeAccountProviderSettingMembers(
        tagACCOUNT_PROVIDER_SETTING *pAccountProvidersSetting,
        unsigned int cAccountProviders)
{
  unsigned int v2; // edi
  tagACCOUNT_PROVIDER_SETTING *v3; // rbx
  wchar_t *pszIconPath; // rcx

  if ( cAccountProviders )
  {
    v2 = cAccountProviders;
    v3 = &pAccountProvidersSetting[cAccountProviders];
    do
    {
      --v3;
      --v2;
      if ( v3->pszLabel )
        CoTaskMemFree(v3->pszLabel);
      pszIconPath = v3->pszIconPath;
      if ( pszIconPath )
        CoTaskMemFree(pszIconPath);
    }
    while ( v2 );
  }
}
