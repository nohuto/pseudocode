/*
 * XREFs of ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x18037DC4C
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT @ 0x18037D1C0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___--InternalR.c)
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x180385518 (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180385A60 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

__int64 __fastcall SettingsController::_RetrieveAppCommands(SettingsController *this, __int64 a2, const _GUID *a3)
{
  unsigned int *p_cAppWidgets; // rdi
  CSettingsWidget ***p_rgAppWidgets; // rsi
  unsigned int ApplicationCommands; // ebx
  const _GUID *v7; // r8

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLoadAppWidgetsBG_Start, a3);
  p_cAppWidgets = &this->_cAppWidgets;
  p_rgAppWidgets = &this->_rgAppWidgets;
  ApplicationCommands = CSettingsWidgetFactory::GetApplicationCommands(
                          this->_spAppInfo.ptr_,
                          &this->_rgAppWidgets,
                          &this->_cAppWidgets,
                          &this->_fEnableAccounts);
  if ( (ApplicationCommands & 0x80000000) != 0 )
  {
    CSettingsWidgetFactory::s_FreeWidgets(p_rgAppWidgets, p_cAppWidgets);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) == 0 )
      return ApplicationCommands;
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLoadAppWidgetsBG_FailureInfo,
      (const _GUID *)ApplicationCommands);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLoadAppWidgetsBG_Stop, v7);
  return ApplicationCommands;
}
