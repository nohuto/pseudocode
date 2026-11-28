/*
 * XREFs of ?_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180290AF4
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18028CD08 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x1802919C0 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessOnViewHiddenEvent(InputDialMenuStateModel *this)
{
  __int64 QuadPart; // rax
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  _LARGE_INTEGER SystemTime; // [rsp+30h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x2AEu,
    "ProcessOnViewHiddenEvent");
  NtQuerySystemTime(&SystemTime);
  QuadPart = SystemTime.QuadPart;
  this->_viewState = ViewState_FullScreenLandscape;
  this->_viewStateChangeTimeStamp = QuadPart;
  v3 = InputDialMenuStateModel::_SetMenuVisibility(this, Shown);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x2B0u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v3);
  return v4;
}
