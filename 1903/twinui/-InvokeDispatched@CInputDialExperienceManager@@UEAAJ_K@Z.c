/*
 * XREFs of ?InvokeDispatched@CInputDialExperienceManager@@UEAAJ_K@Z @ 0x1802790F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z @ 0x180287B5C (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::InvokeDispatched(CInputDialExperienceManager *this, HWND__ *inputSink)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x23Bu,
    "Interactive focus set to 0x%08x",
    (_DWORD)inputSink);
  v3 = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(inputSink);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x23Cu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v3);
  return 0LL;
}
