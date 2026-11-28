/*
 * XREFs of ?AnimateIn@CInputDialExperienceManager@@UEAAJXZ @ 0x180276D20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z @ 0x180277F34 (-IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z.c)
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x18027B1B0 (-SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::AnimateIn(CInputDialExperienceManager *this)
{
  int IsPenRightHanded; // eax
  unsigned int v3; // ebx
  BOOL v4; // ebx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 v8; // [rsp+48h] [rbp+10h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x56Bu,
    "AnimateIn");
  IsPenRightHanded = CInputDialExperienceManager::IsPenRightHanded(&v8);
  v3 = IsPenRightHanded;
  if ( IsPenRightHanded >= 0 )
  {
    v4 = v8 != 0;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x56Fu,
      "AnimateIn: orientation=%d",
      v4);
    v5 = CInputDialExperienceManager::SendReactivateEvent(
           (CInputDialExperienceManager *)((char *)this - 112),
           L"AnimateIn",
           v4);
    v3 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x570,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56D,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)IsPenRightHanded);
  }
  return v3;
}
