/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAE@Z @ 0x18025EC20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x180264848 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::SelectPreviouslyActiveMenuItem(
        CInputDialExperienceManager *this,
        HWND a2,
        bool *a3)
{
  InputDialMenuStateModel *v3; // rcx
  int active; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (InputDialMenuStateModel *)*((_QWORD *)this + 47);
  v9 = 0;
  active = InputDialMenuStateModel::SelectPreviouslyActiveMenuItem(v3, a2, &v9);
  v6 = active;
  if ( active >= 0 )
  {
    *a3 = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22C,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)active);
    return v6;
  }
}
