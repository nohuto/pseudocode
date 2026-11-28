/*
 * XREFs of ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ @ 0x1802917DC
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18028CD08 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z @ 0x18028F9D4 (-_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall InputDialMenuStateModel::_ResetViewToDestroyedState(InputDialMenuStateModel *this)
{
  IInputDialStateModelHandler *stateModelHandler; // rcx
  __int64 QuadPart; // rax
  _LARGE_INTEGER SystemTime; // [rsp+30h] [rbp+8h] BYREF

  this->_menuVisibility = Shown;
  NtQuerySystemTime(&SystemTime);
  stateModelHandler = this->_stateModelHandler;
  QuadPart = SystemTime.QuadPart;
  this->_viewState = ViewState_FullScreenLandscape;
  this->_viewStateChangeTimeStamp = QuadPart;
  this->_isMenuPopulated = 0;
  stateModelHandler->CancelToolPreviewDismissTimer(stateModelHandler);
}
