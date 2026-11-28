/*
 * XREFs of ?SetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAXK@Z @ 0x18006C758
 * Callers:
 *     ?SetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAJ_N@Z @ 0x180192D90 (-SetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAJ_N@Z @ 0x180192DE0 (-SetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x18002F18C (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_78304fa1fdd572e2ab51f23c1c705.c)
 */

void __fastcall SystemSettings::Input::InputTouchSingleton::SetContactVisualizationState(
        SystemSettings::Input::InputTouchSingleton *this,
        unsigned int a2)
{
  char *v2; // [rsp+30h] [rbp+8h] BYREF
  char v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = (char *)this;
  if ( !SystemParametersInfoW(0x2019u, 0, (PVOID)a2, 3u) )
    GetLastError();
  v3 = 1;
  v2 = &v3;
  SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___(
    (__int64)&SystemSettings::Input::g_inputTouchSingleton,
    &v2);
}
