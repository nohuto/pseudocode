/*
 * XREFs of ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180290844
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec548fa38713f66b9a9adca8107a22a7___::Run @ 0x18028D280 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ec548fa38713f66b9a9adca8107a22a7___--Run.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028CB70 (-GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x18028F418 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x180291AD8 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x1802A5BC4 (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1802A5C6C (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputDialMenuStateModel::_ProcessMultitaskViewEvent(InputDialMenuStateModel *this, bool viewShown)
{
  BOOL v4; // ebx
  InputGlobalToolHandler *Ptr; // rbp
  InputDialMenuStateModel::SelectedToolUsageInfo *p_selectedTool; // rcx
  HRESULT CurrentMenuItems; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  __int64 ActiveToolIndex; // r8
  std::vector<InputDialMenuItem> menuItems; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  InputDialCommon::InputDialMenuGlobalTool activeTool; // [rsp+78h] [rbp+10h] BYREF

  v4 = viewShown;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x475u,
    "MultitaskViewEvent viewShown=%d",
    viewShown);
  AcquireSRWLockExclusive(&this->_focusChangeLock.m_lock);
  Ptr = this->_globalToolsHandler._Ptr;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alglobaltools.cpp",
    "na",
    0x42Au,
    "SetTaskViewVisible: taskViewVisible=%d",
    v4);
  if ( viewShown == Ptr->_isTaskViewVisible )
    InputDial::InputDialTraceProvider::Info(
      (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\input"
                                                                      "dialglobaltools.cpp",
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
    if ( CurrentMenuItems < 0 )
    {
      v9 = 1158;
LABEL_14:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        CurrentMenuItems);
      std::vector<InputDialMenuItem>::_Tidy(&menuItems);
      goto LABEL_17;
    }
    ActiveToolIndex = this->_selectedTool.ActiveToolIndex;
    if ( (unsigned int)ActiveToolIndex >= (unsigned int)(menuItems._Mylast - menuItems._Myfirst) )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(Exception, -2147467259);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x489u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        -2147467259);
      __debugbreak();
    }
    activeTool = menuItems._Myfirst[ActiveToolIndex].Id;
    CurrentMenuItems = InputGlobalToolHandler::SetActiveTool(this->_globalToolsHandler._Ptr, &activeTool, 0);
    v8 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v9 = 1163;
      goto LABEL_14;
    }
    std::vector<InputDialMenuItem>::_Tidy(&menuItems);
  }
  v8 = 0;
LABEL_17:
  if ( this != (InputDialMenuStateModel *)-1256LL )
    ReleaseSRWLockExclusive(&this->_focusChangeLock.m_lock);
  return v8;
}
