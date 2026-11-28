/*
 * XREFs of ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803B47AC
 * Callers:
 *     ??1SettingsController@@MEAA@XZ @ 0x1803AC114 (--1SettingsController@@MEAA@XZ.c)
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x1803ACDAC (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x1803AD414 (-_RetrieveAppCommands@SettingsController@@AEAAJXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1803AFFAC (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x1803B06F8 (-_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ @ 0x1803B079C (-_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ @ 0x1803B089C (-_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803B0ACC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSettingsWidgetFactory::s_FreeWidgets(CSettingsWidget ***prgWidgets, unsigned int *pcWidgets)
{
  _QWORD *v2; // rsi
  __int64 i; // rbx
  __int64 v6; // rcx

  v2 = *prgWidgets;
  if ( *prgWidgets )
  {
    for ( i = 0LL; (unsigned int)i < *pcWidgets; i = (unsigned int)(i + 1) )
    {
      v6 = v2[i];
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    }
    CoTaskMemFree(v2);
    *pcWidgets = 0;
    *prgWidgets = 0LL;
  }
}
