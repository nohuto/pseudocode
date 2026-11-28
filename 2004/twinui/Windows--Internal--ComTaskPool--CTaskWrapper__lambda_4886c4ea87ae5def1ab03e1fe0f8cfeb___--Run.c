/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4886c4ea87ae5def1ab03e1fe0f8cfeb___::Run @ 0x18007C730
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x18007C938 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4886c4ea87ae5def1ab03e1fe0f8cfeb___::Run()
{
  unsigned int v0; // eax
  NTSTATUS v1; // eax
  int v2; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = InputDialUtilityHelpers::DeleteCustomFontFileCache();
  if ( v0 != -2147024894 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x49,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v0,
      v2);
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
