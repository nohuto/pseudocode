/*
 * XREFs of ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18019F398
 * Callers:
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18019DEA0 (-OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18019E9A0 (-OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1801240EC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x1801B8158 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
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
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 16) )
    return 0LL;
  v10 = 4;
  if ( !TabletModeHelpers::IsTabletMode(this, a2) && IsWindow(*((HWND *)this + 50)) )
  {
    WindowLongPtrW = (HWND)*((_QWORD *)this + 50);
    for ( i = WindowLongPtrW; IsWindow(i) && (GetWindowLongPtrW(WindowLongPtrW, -16) & 0x40000000) != 0; i = WindowLongPtrW )
      WindowLongPtrW = (HWND)GetWindowLongPtrW(WindowLongPtrW, -8);
    if ( !(unsigned int)GetWindowBand(WindowLongPtrW, &v10) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x3E8,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
               v5);
  }
  v7 = CSingleViewShellExperience::SetWindowBand((char *)this + 104, v10);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1003LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
