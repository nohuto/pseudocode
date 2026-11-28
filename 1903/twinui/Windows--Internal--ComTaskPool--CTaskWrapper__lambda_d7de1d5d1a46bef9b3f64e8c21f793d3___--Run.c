/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d7de1d5d1a46bef9b3f64e8c21f793d3___::Run @ 0x18008F900
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x18008FB98 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d7de1d5d1a46bef9b3f64e8c21f793d3___::Run()
{
  HRESULT v0; // eax
  HRESULT v1; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v0 = InputDialUtilityHelpers::DeleteCustomFontFileCache();
  if ( v0 != -2147024894 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x49u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v0);
  v1 = RtlPublishWnfStateData(WNF_SHEL_RADIALCONTROLLER_EXPERIENCE_RESTART, 0LL, 0LL, 0, 0LL) | 0x10000000;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Bu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v1);
  else
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      0x4Cu,
      "WNF Fired when the Experience for the Input Dial restarts");
}
