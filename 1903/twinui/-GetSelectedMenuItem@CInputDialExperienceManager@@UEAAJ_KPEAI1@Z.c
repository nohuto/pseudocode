/*
 * XREFs of ?GetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAI1@Z @ 0x180278F30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x1802811C4 (-GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::GetSelectedMenuItem(
        CInputDialExperienceManager *this,
        HWND__ *menuWindow,
        unsigned int *sectionId,
        unsigned int *itemId)
{
  HRESULT ActiveItem; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ActiveItem = InputDialMenuStateModel::GetActiveItem(this->_menuStateModel._Myptr, menuWindow, sectionId, itemId);
  v5 = ActiveItem;
  if ( ActiveItem >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x24Au,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    ActiveItem);
  return v5;
}
