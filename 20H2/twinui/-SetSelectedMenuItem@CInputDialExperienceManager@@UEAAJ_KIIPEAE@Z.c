/*
 * XREFs of ?SetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KIIPEAE@Z @ 0x180250D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x1802670A8 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::SetSelectedMenuItem(
        InputDialMenuStateModel **this,
        HWND a2,
        unsigned int a3,
        unsigned int a4)
{
  int active; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  active = InputDialMenuStateModel::SetActiveItemForCustomMenuSection(this[49], a2, a3, a4);
  v5 = active;
  if ( active >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x24B,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)active);
  return v5;
}
