/*
 * XREFs of InputDialExperienceManager_CreateInstance @ 0x18005CD60
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18005A55C (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 */

__int64 __fastcall InputDialExperienceManager_CreateInstance(
        struct IServiceProvider *a1,
        CInputDialExperienceManager **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IServiceProvider *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x3E0u,
    "InputDialExperienceManager_CreateInstance");
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CInputDialExperienceManager,IInspectable,IServiceProvider * &>(
         a2,
         &v7);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3E1,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
