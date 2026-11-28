/*
 * XREFs of ?GetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAA_NXZ @ 0x180158120
 * Callers:
 *     <none>
 * Callees:
 *     ?GetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAKXZ @ 0x180158070 (-GetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAKXZ.c)
 */

bool __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedback::GetValue(
        SystemSettings::Input::CInputTouchEnableVisualFeedback *this)
{
  return (unsigned int)SystemSettings::Input::InputTouchSingleton::GetContactVisualizationState(this) != 0;
}
