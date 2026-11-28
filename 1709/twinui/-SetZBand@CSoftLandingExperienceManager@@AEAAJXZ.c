/*
 * XREFs of ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180249438
 * Callers:
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802482C0 (-OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180248CB0 (-OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180080734 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800A2E84 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::SetZBand(CSoftLandingExperienceManager *this)
{
  HWND hWndTarget; // rdi
  HWND i; // rcx
  const char *v4; // r9
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  ZBID zbid; // [rsp+30h] [rbp+8h] BYREF

  if ( !this->_viewExperience._viewWrapper.ptr_ )
    return 0LL;
  zbid = ZBID_IMMERSIVE_NOTIFICATION;
  if ( !TabletModeHelpers::IsTabletMode() && IsWindow(this->_hWndTarget) )
  {
    hWndTarget = this->_hWndTarget;
    for ( i = hWndTarget; IsWindow(i) && (GetWindowLongPtrW(hWndTarget, -16) & 0x40000000) != 0; i = hWndTarget )
      hWndTarget = (HWND)GetWindowLongPtrW(hWndTarget, -8);
    if ( !(unsigned int)GetWindowBand(hWndTarget, &zbid) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x3E8u,
               "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
               v4);
  }
  v6 = CSingleViewShellExperience::SetWindowBand(&this->_viewExperience, (unsigned int)zbid);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x3EBu,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v6);
  return v7;
}
