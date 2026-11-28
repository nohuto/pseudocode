/*
 * XREFs of ?RemoveCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x18028D0E4
 * Callers:
 *     ?Unregister@CInputDialExperienceManager@@UEAAJ_KIUEventRegistrationToken@@@Z @ 0x18028A6C0 (-Unregister@CInputDialExperienceManager@@UEAAJ_KIUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x18029DF3C (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::RemoveCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        unsigned int sectionId,
        EventRegistrationToken token)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0xF4u,
    "RemoveCustomMenuSection: View window hwnd=0x%08x",
    (_DWORD)viewWindow);
  v8 = AppCustomizedMenuMap::RemoveMenuSection(&this->_appCustomizedMenuMap, viewWindow, sectionId, token);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xF5u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v8);
  return v9;
}
