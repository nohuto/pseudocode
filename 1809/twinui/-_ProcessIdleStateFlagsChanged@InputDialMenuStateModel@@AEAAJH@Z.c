/*
 * XREFs of ?_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AEAAJH@Z @ 0x1800190AC
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18005BFC0 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ @ 0x180019104 (-AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessIdleStateFlagsChanged(InputDialMenuStateModel *this, int a2)
{
  int v4; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x46Au,
    "_ProcessIdleStateFlagsChanged");
  *((_DWORD *)this + 324) = a2;
  v4 = InputDialMenuStateModel::AbortMenuShowActivity(this);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x46F,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v4,
      v6);
  return 0LL;
}
