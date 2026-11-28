/*
 * XREFs of ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x18028D5CC
 * Callers:
 *     ?SelectDefaultMenuItem@CInputDialExperienceManager@@UEAAJ_KIPEAE@Z @ 0x180287820 (-SelectDefaultMenuItem@CInputDialExperienceManager@@UEAAJ_KIPEAE@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x180291B34 (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x18029E5D8 (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1802A5C6C (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::SelectSystemMenuItem(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        unsigned int itemId,
        bool *isSelectionSuccessful)
{
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  HRESULT updated; // ebx
  unsigned int v13; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  InputDialCommon::InputDialMenuGlobalTool systemToolId; // [rsp+60h] [rbp+18h] BYREF

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x1CCu,
    "SelectSystemMenuItem: View window hwnd=0x%08x",
    (_DWORD)viewWindow);
  if ( itemId )
  {
    v8 = itemId - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 != 1 )
          {
            InputDial::InputDialTraceProvider::Info(
              (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanage"
                                                                              "r\\inputdialstatemachine.cpp",
              "na",
              0x1E4u,
              "SelectSystemMenuItem: Incorrect system tool option");
            *isSelectionSuccessful = 0;
            return 0LL;
          }
          systemToolId = NextPreviousTrack;
        }
        else
        {
          systemToolId = Volume;
        }
      }
      else
      {
        systemToolId = UndoRedo;
      }
    }
    else
    {
      systemToolId = Zoom;
    }
  }
  else
  {
    systemToolId = Scroll;
  }
  updated = AppCustomizedMenuMap::SelectSystemTool(
              &this->_appCustomizedMenuMap,
              viewWindow,
              &systemToolId,
              isSelectionSuccessful);
  if ( updated >= 0 )
  {
    if ( !*isSelectionSuccessful )
      return 0LL;
    updated = InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation(this);
    if ( updated >= 0 )
    {
      updated = InputGlobalToolHandler::SetActiveTool(this->_globalToolsHandler._Ptr, &systemToolId, 1);
      if ( updated >= 0 )
        return 0LL;
      v13 = 495;
    }
    else
    {
      v13 = 494;
    }
  }
  else
  {
    v13 = 491;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v13,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    updated);
  return (unsigned int)updated;
}
