/*
 * XREFs of ?RepositionInputDialMenuIfIntersectsWithIHM@CInputDialExperienceManager@@UEAAJXZ @ 0x1801EAE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x1801B8030 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::RepositionInputDialMenuIfIntersectsWithIHM(
        CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( IsRectEmpty((const RECT *)((char *)this + 332)) )
    return 0LL;
  if ( *((_DWORD *)this + 82) <= *((_DWORD *)this + 84) )
    return 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x313u,
    "RepositionInputDialMenu");
  *((_DWORD *)this + 82) = *((_DWORD *)this + 84);
  v2 = CSingleViewShellExperience::SetPosition(
         (CInputDialExperienceManager *)((char *)this + 16),
         (const struct tagRECT *)((char *)this + 316));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    789LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
