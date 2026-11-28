/*
 * XREFs of ?OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801ED8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x18020DF28 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18020DF6C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

__int64 __fastcall CTestExperienceManager::OnViewPropertiesChanging(
        CTestExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // r14d
  int v5; // r15d
  HMONITOR v6; // rdi
  const char *v7; // r9
  __int64 v8; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  struct tagRECT v12; // [rsp+20h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  if ( *((_QWORD *)a2 + 3) )
  {
    v4 = (int)*((float *)a2 + 11);
    v5 = (int)*((float *)a2 + 12);
    v6 = MonitorFromPoint(0LL, 0);
    if ( v6 == (HMONITOR)-1LL )
    {
      v8 = 71LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
               v7);
    }
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( !GetMonitorInfoW(v6, &mi) )
    {
      v8 = 73LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v8,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
               v7);
    }
    v12.left = (mi.rcWork.right - mi.rcWork.left - v4) / 2;
    v12.top = (mi.rcWork.bottom - mi.rcWork.top - v5) / 2;
    v12.right = v12.left + v4;
    v12.bottom = v5 + v12.top;
    v10 = CSingleViewShellExperience::SetPosition(a2, &v12);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
    CSingleViewShellExperience::Show((char *)this + 8, 0LL);
  }
  return 0LL;
}
