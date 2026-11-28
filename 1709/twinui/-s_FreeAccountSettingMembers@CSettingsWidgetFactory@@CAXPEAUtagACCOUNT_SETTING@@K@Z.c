/*
 * XREFs of ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x1803B474C
 * Callers:
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803B40B0 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803B4514 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSettingsWidgetFactory::s_FreeAccountSettingMembers(
        tagACCOUNT_SETTING *pAccountsSetting,
        unsigned int cAccounts)
{
  unsigned int v2; // edi
  wchar_t **v3; // rbx
  void *v4; // rcx
  wchar_t *v5; // rcx

  if ( cAccounts )
  {
    v2 = cAccounts;
    v3 = &pAccountsSetting->provider.pszIconPath + 4 * cAccounts + cAccounts;
    do
    {
      v3 -= 5;
      --v2;
      v4 = *(v3 - 1);
      if ( v4 )
        CoTaskMemFree(v4);
      v5 = v3[1];
      if ( v5 )
        CoTaskMemFree(v5);
      if ( *v3 )
        CoTaskMemFree(*v3);
    }
    while ( v2 );
  }
}
