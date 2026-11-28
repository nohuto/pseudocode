/*
 * XREFs of ?CancelAnimation@CInputDialExperienceManager@@UEAAJXZ @ 0x180277090
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x18027B1B0 (-SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::CancelAnimation(CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x4EDu,
    "CancelAnimation");
  v2 = CInputDialExperienceManager::SendReactivateEvent(
         (CInputDialExperienceManager *)((char *)this - 112),
         L"CancelAnimation",
         0);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4EE,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
