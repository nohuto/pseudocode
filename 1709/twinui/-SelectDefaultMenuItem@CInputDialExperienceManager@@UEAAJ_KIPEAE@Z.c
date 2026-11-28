/*
 * XREFs of ?SelectDefaultMenuItem@CInputDialExperienceManager@@UEAAJ_KIPEAE@Z @ 0x180287820
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x18028D5CC (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::SelectDefaultMenuItem(
        CInputDialExperienceManager *this,
        HWND__ *menuWindow,
        unsigned int itemId,
        bool *isSelectionSuccessful)
{
  InputDialMenuStateModel *Myptr; // rcx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  bool isSelectionValid; // [rsp+30h] [rbp+8h] BYREF

  Myptr = this->_menuStateModel._Myptr;
  isSelectionValid = 0;
  v6 = InputDialMenuStateModel::SelectSystemMenuItem(Myptr, menuWindow, itemId, &isSelectionValid);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *isSelectionSuccessful = isSelectionValid;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x227u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v6);
    return v7;
  }
}
