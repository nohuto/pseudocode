/*
 * XREFs of ?ResetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_K@Z @ 0x180287780
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FAB0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x18029E2B4 (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::ResetDefaultMenuItems(
        CInputDialExperienceManager *this,
        HWND__ *menuWindow)
{
  InputDialMenuStateModel *Myptr; // rbx
  HRESULT v4; // eax
  HRESULT v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  Myptr = this->_menuStateModel._Myptr;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x195u,
    "ResetDefaultMenuItems: View window hwnd=0x%08x",
    (_DWORD)menuWindow);
  AppCustomizedMenuMap::ResetGlobalTools(&Myptr->_appCustomizedMenuMap, menuWindow);
  v4 = InputDialMenuStateModel::_DismissMenu(Myptr);
  v5 = v4;
  if ( v4 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x197u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v4);
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x236u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v5);
  return (unsigned int)v5;
}
