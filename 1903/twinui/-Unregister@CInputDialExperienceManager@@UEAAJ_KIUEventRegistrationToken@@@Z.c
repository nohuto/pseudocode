/*
 * XREFs of ?Unregister@CInputDialExperienceManager@@UEAAJ_KIUEventRegistrationToken@@@Z @ 0x18027EA00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x1802814C0 (-RemoveCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::Unregister(
        CInputDialExperienceManager *this,
        HWND__ *menuWindow,
        unsigned int sectionId,
        EventRegistrationToken token)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = InputDialMenuStateModel::RemoveCustomMenuSection(this->_menuStateModel._Myptr, menuWindow, sectionId, token);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x185u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4);
  return v5;
}
