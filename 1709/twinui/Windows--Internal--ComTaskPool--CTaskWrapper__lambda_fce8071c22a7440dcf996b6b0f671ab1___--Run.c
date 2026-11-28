/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fce8071c22a7440dcf996b6b0f671ab1___::Run @ 0x180088760
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x180088898 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fce8071c22a7440dcf996b6b0f671ab1___::Run()
{
  HRESULT v0; // eax
  HRESULT v1; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v0 = InputDialUtilityHelpers::DeleteCustomFontFileCache();
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x48u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v0);
  v1 = RtlPublishWnfStateData(WNF_SHEL_RADIALCONTROLLER_EXPERIENCE_RESTART, 0LL, 0LL, 0, 0LL) | 0x10000000;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Au,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v1);
  else
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialstatemachine.cpp",
      "na",
      0x4Bu,
      "WNF Fired when the Experience for the Input Dial restarts");
}
