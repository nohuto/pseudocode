/*
 * XREFs of ?WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z @ 0x18035DE10
 * Callers:
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x180364C18 (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180144CCC (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall CSettingsSqm::WriteApplicationProvidedEntryPoints(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct tagSETTING_COMMAND *a3,
        unsigned int a4)
{
  struct _SQM_STREAM_ENTRY_EX *v8; // rax
  struct _SQM_STREAM_ENTRY_EX *v9; // rbx
  const unsigned __int16 *v10; // r9
  __int64 v11; // rcx
  struct _SQM_STREAM_ENTRY_EX *v12; // rcx
  const unsigned __int16 *v13; // r9
  unsigned int v14; // r8d
  struct _SQM_STREAM_ENTRY_EX *v15; // rcx
  const unsigned __int16 *v16; // rdx
  int v17; // r8d
  __int64 v18; // rcx

  v8 = (struct _SQM_STREAM_ENTRY_EX *)operator new[](0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    if ( !a1 )
      a1 = (const unsigned __int16 *)&word_1804A8493[1];
    WinSqmCreateStringStreamEntryEx(v8, a1);
    v12 = (struct _SQM_STREAM_ENTRY_EX *)(v11 + 16);
    if ( !a2 )
      a2 = v10;
    WinSqmCreateStringStreamEntryEx(v12, a2);
    v14 = 0;
    v15 = (struct _SQM_STREAM_ENTRY_EX *)((char *)v9 + 32);
    do
    {
      if ( v14 >= a4 )
        v16 = v13;
      else
        v16 = *(const unsigned __int16 **)a3;
      WinSqmCreateStringStreamEntryEx(v15, v16);
      v14 = v17 + 1;
      v15 = (struct _SQM_STREAM_ENTRY_EX *)(v18 + 16);
      a3 = (struct tagSETTING_COMMAND *)((char *)a3 + 16);
    }
    while ( v14 < 8 );
    WinSqmAddToStreamEx(0LL, 10982LL, 10LL, v9, 0);
    operator delete(v9);
  }
}
