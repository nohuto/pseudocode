/*
 * XREFs of ?OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180009B70
 * Callers:
 *     <none>
 * Callees:
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x180009CC0 (-HideViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18003AA00 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnIdleStateFlagsChanged(__int64 a1, int a2)
{
  int v4; // eax
  __int64 v5; // rcx
  int v6; // eax
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x64Eu,
    "OnIdleStateFlagsChanged: flags=%d",
    a2);
  v4 = CInputDialExperienceManager::HideViewExperience((CInputDialExperienceManager *)(a1 + 72));
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x650,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      v8);
  v10 = 0LL;
  v5 = *(_QWORD *)(a1 + 336);
  LODWORD(v10) = a2;
  v6 = InputDialMenuStateModel::ProcessEvent(v5, 21LL, &v10);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x654,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v6,
      v8);
  return 0LL;
}
