/*
 * XREFs of ?ClearCustomItems@CInputDialExperienceManager@@UEAAJ_KI@Z @ 0x1802772D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z @ 0x1802801E8 (-RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::ClearCustomItems(
        InputDialMenuStateModel **this,
        HWND a2,
        unsigned int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = InputDialMenuStateModel::RemoveAllItemsFromCustomMenuSection(this[47], a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x215,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
