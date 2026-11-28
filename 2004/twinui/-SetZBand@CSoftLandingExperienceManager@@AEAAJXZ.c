/*
 * XREFs of ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802077A4
 * Callers:
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180206580 (-OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180206FE0 (-OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18000DA48 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180096CBC (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18010F398 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::SetZBand(
        CSoftLandingExperienceManager *this,
        enum _TABLETMODESTATE *a2)
{
  HWND WindowLongPtrW; // rdi
  HWND i; // rcx
  const char *v5; // r9
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 16) )
    return 0LL;
  v10 = 4;
  if ( !TabletModeHelpers::IsTabletMode(this, a2) && IsWindow(*((HWND *)this + 51)) )
  {
    WindowLongPtrW = (HWND)*((_QWORD *)this + 51);
    for ( i = WindowLongPtrW; IsWindow(i) && (GetWindowLongPtrW(WindowLongPtrW, -16) & 0x40000000) != 0; i = WindowLongPtrW )
      WindowLongPtrW = (HWND)GetWindowLongPtrW(WindowLongPtrW, -8);
    if ( !(unsigned int)GetWindowBand(WindowLongPtrW, &v10) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x3E8,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
               v5);
  }
  v7 = CSingleViewShellExperience::SetWindowBand((__int64)this + 104);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3EB,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
