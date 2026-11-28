/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x180280708
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAE@Z @ 0x18027A6E0 (-SelectPreviouslyActiveMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAE@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x180282870 (-UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ @ 0x18028526C (-_UpdateMenuWithProgrammaticToolActivation@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x180291E30 (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::SelectPreviouslyActiveMenuItem(HWND *this, HWND a2, bool *a3)
{
  int active; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x1FDu,
    "SelectPreviouslyActiveMenuItem: View window hwnd=0x%08x",
    (_DWORD)a2);
  InputDialMenuStateModel::UpdateActiveApp((InputDialMenuStateModel *)this);
  active = AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem((AppCustomizedMenuMap *)(this + 1), a2, this[36], a3);
  if ( active < 0 )
  {
    v7 = 511LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)active);
    return (unsigned int)active;
  }
  if ( *a3 )
  {
    active = InputDialMenuStateModel::_UpdateMenuWithProgrammaticToolActivation((InputDialMenuStateModel *)this);
    if ( active < 0 )
    {
      v7 = 514LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
