/*
 * XREFs of ?Unregister@CInputDialExperienceManager@@UEAAJ_KIUEventRegistrationToken@@@Z @ 0x18028A6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x18028D0E4 (-RemoveCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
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
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x185u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4);
  return v5;
}
