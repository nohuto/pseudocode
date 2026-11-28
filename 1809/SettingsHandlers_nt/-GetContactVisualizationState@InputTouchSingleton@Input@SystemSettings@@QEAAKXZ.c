/*
 * XREFs of ?GetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAKXZ @ 0x180058238
 * Callers:
 *     ?GetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAA_NXZ @ 0x1801BEC10 (-GetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA_NXZ @ 0x1801BEC30 (-GetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA_NXZ.c)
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
