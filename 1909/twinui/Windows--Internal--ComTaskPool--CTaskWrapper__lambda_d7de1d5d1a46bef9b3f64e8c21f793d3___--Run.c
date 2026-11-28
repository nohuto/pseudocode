/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d7de1d5d1a46bef9b3f64e8c21f793d3___::Run @ 0x180091B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x180091DB8 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d7de1d5d1a46bef9b3f64e8c21f793d3___::Run()
{
  unsigned int v0; // eax
  NTSTATUS v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = InputDialUtilityHelpers::DeleteCustomFontFileCache();
  if ( v0 != -2147024894 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x49,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v0);
  v1 = RtlPublishWnfStateData(WNF_SHEL_RADIALCONTROLLER_EXPERIENCE_RESTART, 0LL, 0LL, 0, 0LL) | 0x10000000;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v1);
  else
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      0x4Cu,
      "WNF Fired when the Experience for the Input Dial restarts");
}
