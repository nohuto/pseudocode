/*
 * XREFs of ?get_IsApplicable@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180158200
 * Callers:
 *     <none>
 * Callees:
 *     ?GetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAKXZ @ 0x180158070 (-GetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::get_IsApplicable(
        SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *this,
        bool *a2)
{
  *a2 = (unsigned int)SystemSettings::Input::InputTouchSingleton::GetContactVisualizationState(this) != 0;
  return 0LL;
}
