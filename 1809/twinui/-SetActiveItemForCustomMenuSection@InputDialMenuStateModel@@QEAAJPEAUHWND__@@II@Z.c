/*
 * XREFs of ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x180264A30
 * Callers:
 *     ?SetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KIIPEAE@Z @ 0x18025FA80 (-SetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KIIPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x1802666D0 (-UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x1802690FC (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x180276888 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::SetActiveItemForCustomMenuSection(
        HWND *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4)
{
  int active; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x183u,
    "SetActiveItemForCustomMenuSection: View window hwnd=0x%08x, sectionId = %d, itemId = %d",
    (_DWORD)a2,
    a3,
    a4);
  InputDialMenuStateModel::UpdateActiveApp((InputDialMenuStateModel *)this);
  active = AppCustomizedMenuMap::SetActiveToolForMenuSection((AppCustomizedMenuMap *)(this + 1), a2, this[40], a3, a4);
  if ( active < 0 )
  {
    v9 = 390LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)active);
    return (unsigned int)active;
  }
  active = InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation((InputDialMenuStateModel *)this);
  if ( active < 0 )
  {
    v9 = 391LL;
    goto LABEL_3;
  }
  return 0LL;
}
