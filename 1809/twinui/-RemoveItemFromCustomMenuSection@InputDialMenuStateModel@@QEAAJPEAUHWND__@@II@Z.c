/*
 * XREFs of ?RemoveItemFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x1802644E8
 * Callers:
 *     ?RemoveCustomMenuItem@CInputDialExperienceManager@@UEAAJ_KII@Z @ 0x18025E8E0 (-RemoveCustomMenuItem@CInputDialExperienceManager@@UEAAJ_KII@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180266F5C (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180268EC4 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z @ 0x180275F24 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::RemoveItemFromCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4)
{
  int active; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x16Fu,
    "RemoveItemFromCustomMenuSection: View window hwnd=0x%08x",
    (_DWORD)a2);
  active = AppCustomizedMenuMap::RemoveToolFromMenuSection((InputDialMenuStateModel *)((char *)this + 8), a2, a3, a4);
  if ( active < 0 )
  {
    v9 = 368LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)active);
    return (unsigned int)active;
  }
  active = InputDialMenuStateModel::_DismissMenu(this);
  if ( active < 0 )
  {
    v9 = 369LL;
    goto LABEL_3;
  }
  active = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(this, a2);
  if ( active < 0 )
  {
    v9 = 370LL;
    goto LABEL_3;
  }
  return 0LL;
}
