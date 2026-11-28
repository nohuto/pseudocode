/*
 * XREFs of ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x1803AD414
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT @ 0x1803ACAA0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___--InternalR.c)
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x1803B430C (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803B47AC (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

__int64 __fastcall SettingsController::_RetrieveAppCommands(SettingsController *this)
{
  unsigned int *p_cAppWidgets; // rdi
  CSettingsWidget ***p_rgAppWidgets; // rsi
  unsigned int ApplicationCommands; // ebx

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLoadAppWidgetsBG_Start);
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
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      return ApplicationCommands;
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLoadAppWidgetsBG_FailureInfo,
      ApplicationCommands);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLoadAppWidgetsBG_Stop);
  return ApplicationCommands;
}
