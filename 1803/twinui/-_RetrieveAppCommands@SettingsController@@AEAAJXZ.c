/*
 * XREFs of ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x1802FC5CC
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT @ 0x1802FBBA0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___--InternalR.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x180303708 (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180303BB0 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 */

__int64 __fastcall SettingsController::_RetrieveAppCommands(SettingsController *this)
{
  unsigned int *v2; // rdi
  struct CSettingsWidget ***v3; // rsi
  int ApplicationCommands; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_SettingsLoadAppWidgetsBG_Start);
  v2 = (unsigned int *)((char *)this + 248);
  v3 = (struct CSettingsWidget ***)((char *)this + 240);
  ApplicationCommands = CSettingsWidgetFactory::GetApplicationCommands(
                          *((struct AppInfo **)this + 8),
                          (struct CSettingsWidget ***)this + 30,
                          (unsigned int *)this + 62,
                          (bool *)this + 252);
  if ( ApplicationCommands < 0 )
  {
    CSettingsWidgetFactory::s_FreeWidgets(v3, v2);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      return (unsigned int)ApplicationCommands;
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Settings_SettingsLoadAppWidgetsBG_FailureInfo,
      ApplicationCommands);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_SettingsLoadAppWidgetsBG_Stop);
  return (unsigned int)ApplicationCommands;
}
