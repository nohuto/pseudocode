/*
 * XREFs of ?GetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAKXZ @ 0x180156830
 * Callers:
 *     ?GetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAA_NXZ @ 0x1801568E0 (-GetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA_NXZ @ 0x180156980 (-GetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsApplicable@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801569C0 (-get_IsApplicable@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::InputTouchSingleton::GetContactVisualizationState(
        SystemSettings::Input::InputTouchSingleton *this)
{
  SystemSettings::Input::InputTouchSingleton *pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = this;
  if ( !SystemParametersInfoW(0x2018u, 0, &pvParam, 0) )
  {
    LODWORD(pvParam) = 0;
    GetLastError();
  }
  return (unsigned int)pvParam;
}
