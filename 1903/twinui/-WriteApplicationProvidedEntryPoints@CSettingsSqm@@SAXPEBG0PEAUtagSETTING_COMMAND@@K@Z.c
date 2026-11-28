/*
 * XREFs of ?WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z @ 0x18037E790
 * Callers:
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x180385518 (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180161AB0 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall CSettingsSqm::WriteApplicationProvidedEntryPoints(
        const wchar_t *pszPackageMoniker,
        const wchar_t *pszAppId,
        tagSETTING_COMMAND *prgSettingsCommands,
        unsigned int cSettingsCommands)
{
  _SQM_STREAM_ENTRY_EX *v8; // rax
  _SQM_STREAM_ENTRY_EX *v9; // rbx
  const wchar_t *v10; // r9
  _SQM_STREAM_ENTRY_EX *v11; // rcx
  _SQM_STREAM_ENTRY_EX *v12; // rcx
  wchar_t *v13; // r9
  unsigned int v14; // r8d
  _SQM_STREAM_ENTRY_EX *v15; // rcx
  wchar_t *pszCommand; // rdx
  int v17; // r8d
  _SQM_STREAM_ENTRY_EX *v18; // rcx

  v8 = (_SQM_STREAM_ENTRY_EX *)operator new[](0xA0uLL, &std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    if ( !pszPackageMoniker )
      pszPackageMoniker = pszStatus;
    WinSqmCreateStringStreamEntryEx(v8, pszPackageMoniker);
    v12 = v11 + 1;
    if ( !pszAppId )
      pszAppId = v10;
    WinSqmCreateStringStreamEntryEx(v12, pszAppId);
    v14 = 0;
    v15 = v9 + 2;
    do
    {
      if ( v14 >= cSettingsCommands )
        pszCommand = v13;
      else
        pszCommand = prgSettingsCommands->pszCommand;
      WinSqmCreateStringStreamEntryEx(v15, pszCommand);
      v14 = v17 + 1;
      v15 = v18 + 1;
      ++prgSettingsCommands;
    }
    while ( v14 < 8 );
    WinSqmAddToStreamEx(0LL, 10982LL, 10LL, v9, 0);
    operator delete(v9);
  }
}
