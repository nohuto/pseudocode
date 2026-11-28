/*
 * XREFs of ?AnimateIn@CInputDialExperienceManager@@UEAAJXZ @ 0x18024B3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z @ 0x18024C4D4 (-IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z.c)
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x18024F630 (-SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z.c)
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
    0x574u,
    "AnimateIn");
  IsPenRightHanded = CInputDialExperienceManager::IsPenRightHanded(&v8);
  v3 = IsPenRightHanded;
  if ( IsPenRightHanded >= 0 )
  {
    v4 = v8 != 0;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x578u,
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
        (void *)0x579,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x576,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)IsPenRightHanded);
  }
  return v3;
}
