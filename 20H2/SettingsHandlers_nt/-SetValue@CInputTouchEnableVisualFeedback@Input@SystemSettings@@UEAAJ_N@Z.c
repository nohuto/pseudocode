/*
 * XREFs of ?SetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAJ_N@Z @ 0x180157CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAXK@Z @ 0x180157C18 (-SetContactVisualizationState@InputTouchSingleton@Input@SystemSettings@@QEAAXK@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedback::SetValue(
        SystemSettings::Input::CInputTouchEnableVisualFeedback *this,
        unsigned __int8 a2)
{
  signed int LastError; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SystemSettings::Input::InputTouchSingleton::SetContactVisualizationState(this, a2);
  if ( SystemParametersInfoW(0x201Bu, 0, a2 != 0 ? (PVOID)0x1F : 0, 3u) )
    return 0LL;
  LastError = GetLastError();
  v4 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v4 = LastError;
  if ( (v4 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x67,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\input.cpp",
    (const char *)v4);
  return v4;
}
