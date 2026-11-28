/*
 * XREFs of ?_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AEAAJH@Z @ 0x18000A3D4
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180068480 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ @ 0x18000A42C (-AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessIdleStateFlagsChanged(
        InputDialMenuStateModel *this,
        SESSION_IDLE_STATE_FLAGS flags)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x467u,
    "_ProcessIdleStateFlagsChanged");
  this->_idleStateFlags = flags;
  v4 = InputDialMenuStateModel::AbortMenuShowActivity(this);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x46Cu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v4);
  return 0LL;
}
