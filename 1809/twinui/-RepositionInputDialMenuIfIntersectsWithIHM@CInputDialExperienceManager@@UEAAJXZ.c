/*
 * XREFs of ?RepositionInputDialMenuIfIntersectsWithIHM@CInputDialExperienceManager@@UEAAJXZ @ 0x18025E9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x18020DF28 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::RepositionInputDialMenuIfIntersectsWithIHM(
        CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( IsRectEmpty((const RECT *)((char *)this + 324)) )
    return 0LL;
  if ( *((_DWORD *)this + 80) <= *((_DWORD *)this + 82) )
    return 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x313u,
    "RepositionInputDialMenu");
  *((_DWORD *)this + 80) = *((_DWORD *)this + 82);
  v2 = CSingleViewShellExperience::SetPosition(
         (CInputDialExperienceManager *)((char *)this + 16),
         (const struct tagRECT *)((char *)this + 308));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x315,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
