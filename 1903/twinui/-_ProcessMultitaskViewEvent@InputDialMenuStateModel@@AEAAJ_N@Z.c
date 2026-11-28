/*
 * XREFs of ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180285064
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4967120af7c47b579fa758b7eba8c690___::Run @ 0x180281660 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4967120af7c47b579fa758b7eba8c690___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028125C (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x180283BF0 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18028641C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x18029AA9C (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18029AC00 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputDialMenuStateModel::_ProcessMultitaskViewEvent(InputDialMenuStateModel *this, bool viewShown)
{
  BOOL v4; // ebx
  InputGlobalToolHandler *Ptr; // rbp
  InputDialMenuStateModel::SelectedToolUsageInfo *p_selectedTool; // rcx
  HRESULT CurrentMenuItems; // eax
  unsigned int v8; // ebx
  void *v9; // rcx
  unsigned int v10; // edx
  __int64 ActiveToolIndex; // r9
  std::vector<InputDialMenuItem> menuItems; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  InputDialCommon::InputDialMenuGlobalTool activeTool; // [rsp+78h] [rbp+10h] BYREF

  v4 = viewShown;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x48Au,
    "MultitaskViewEvent viewShown=%d",
    viewShown);
  AcquireSRWLockExclusive(&this->_focusChangeLock.m_lock);
  Ptr = this->_globalToolsHandler._Ptr;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    0x42Au,
    "SetTaskViewVisible: taskViewVisible=%d",
    v4);
  if ( viewShown == Ptr->_isTaskViewVisible )
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      0x42Eu,
      "SetTaskViewVisible: Unexpected state. Setting taskViewVisible to the same value.");
  Ptr->_isEnteringTaskView = 0;
  Ptr->_isTaskViewVisible = viewShown;
  p_selectedTool = &this->_selectedTool;
  if ( this->_selectedTool.AppId._Myres >= 8 )
    p_selectedTool = (InputDialMenuStateModel::SelectedToolUsageInfo *)p_selectedTool->AppId._Bx._Ptr;
  if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(p_selectedTool->AppId._Bx._Buf, L"Microsoft.Windows.Explorer") )
  {
    InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
    memset(&menuItems, 0, sizeof(menuItems));
    CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems(this, &menuItems);
    v8 = CurrentMenuItems;
    v9 = retaddr;
    if ( CurrentMenuItems < 0 )
    {
      v10 = 1179;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        v9,
        v10,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        CurrentMenuItems);
      std::vector<InputDialMenuItem>::_Tidy(&menuItems);
      goto LABEL_15;
    }
    ActiveToolIndex = this->_selectedTool.ActiveToolIndex;
    if ( (unsigned int)ActiveToolIndex >= (unsigned int)(menuItems._Mylast - menuItems._Myfirst) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x49Eu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        -2147467259);
      __debugbreak();
    }
    activeTool = menuItems._Myfirst[ActiveToolIndex].Id;
    CurrentMenuItems = InputGlobalToolHandler::SetActiveTool(this->_globalToolsHandler._Ptr, &activeTool, 0);
    v8 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v9 = retaddr;
      v10 = 1184;
      goto LABEL_12;
    }
    std::vector<InputDialMenuItem>::_Tidy(&menuItems);
  }
  v8 = 0;
LABEL_15:
  if ( this != (InputDialMenuStateModel *)-1256LL )
    ReleaseSRWLockExclusive(&this->_focusChangeLock.m_lock);
  return v8;
}
