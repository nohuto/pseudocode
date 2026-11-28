/*
 * XREFs of ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z @ 0x18028D030
 * Callers:
 *     ?ClearCustomItems@CInputDialExperienceManager@@UEAAJ_KI@Z @ 0x180284D20 (-ClearCustomItems@CInputDialExperienceManager@@UEAAJ_KI@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FAB0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180291924 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18029DDE8 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::RemoveAllItemsFromCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        unsigned int sectionId)
{
  HRESULT active; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x178u,
    "RemoveAllItemsFromCustomMenuSection: View window hwnd=0x%08x, sectionId = %d",
    (_DWORD)viewWindow,
    sectionId);
  active = AppCustomizedMenuMap::RemoveAllToolsFromMenuSection(&this->_appCustomizedMenuMap, viewWindow, sectionId);
  if ( active < 0 )
  {
    v7 = 377;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      active);
    return (unsigned int)active;
  }
  active = InputDialMenuStateModel::_DismissMenu(this);
  if ( active < 0 )
  {
    v7 = 378;
    goto LABEL_3;
  }
  active = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(this, viewWindow);
  if ( active < 0 )
  {
    v7 = 379;
    goto LABEL_3;
  }
  return 0LL;
}
