/*
 * XREFs of ?SetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BF920
 * Callers:
 *     <none>
 * Callees:
 *     ?SetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAXK@Z @ 0x18005A520 (-SetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAXK@Z.c)
 *     _anonymous_namespace_::SetTouchGestureFeedback @ 0x18005A56C (_anonymous_namespace_--SetTouchGestureFeedback.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedback::SetValue(
        SystemSettings::Input::CInputTouchEnableVisualFeedback *this,
        unsigned __int8 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::Input::InputTouchSingleton::SetContactVisualizationState(this, a2);
  v3 = anonymous_namespace_::SetTouchGestureFeedback(a2 != 0 ? (PVOID)0x1F : 0);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    103LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\input.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
