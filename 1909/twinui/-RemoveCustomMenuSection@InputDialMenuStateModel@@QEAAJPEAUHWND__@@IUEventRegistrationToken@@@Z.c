/*
 * XREFs of ?RemoveCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x1802802A0
 * Callers:
 *     ?Unregister@CInputDialExperienceManager@@UEAAJ_KIUEventRegistrationToken@@@Z @ 0x18027D7E0 (-Unregister@CInputDialExperienceManager@@UEAAJ_KIUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x180291A08 (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::RemoveCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND a2,
        unsigned int a3,
        struct EventRegistrationToken a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xF5u,
    "RemoveCustomMenuSection: View window hwnd=0x%08x",
    (_DWORD)a2);
  v8 = AppCustomizedMenuMap::RemoveMenuSection((InputDialMenuStateModel *)((char *)this + 8), a2, a3, a4);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF6,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
