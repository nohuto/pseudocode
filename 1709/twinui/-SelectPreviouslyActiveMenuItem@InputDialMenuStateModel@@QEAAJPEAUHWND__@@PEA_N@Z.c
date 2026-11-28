/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x18028D520
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAE@Z @ 0x180287900 (-SelectPreviouslyActiveMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAE@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x18028F2C4 (-UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x180291B34 (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x18029E39C (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::SelectPreviouslyActiveMenuItem(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        bool *isSelectionSuccessful)
{
  HRESULT active; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x1FCu,
    "SelectPreviouslyActiveMenuItem: View window hwnd=0x%08x",
    (_DWORD)viewWindow);
  InputDialMenuStateModel::UpdateActiveApp(this);
  active = AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem(
             &this->_appCustomizedMenuMap,
             viewWindow,
             this->_foregroundApp,
             isSelectionSuccessful);
  if ( active < 0 )
  {
    v7 = 510;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      active);
    return (unsigned int)active;
  }
  if ( *isSelectionSuccessful )
  {
    active = InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation(this);
    if ( active < 0 )
    {
      v7 = 513;
      goto LABEL_3;
    }
  }
  return 0LL;
}
