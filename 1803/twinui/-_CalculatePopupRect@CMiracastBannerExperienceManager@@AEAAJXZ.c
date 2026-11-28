/*
 * XREFs of ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x180198A8C
 * Callers:
 *     ?Initialize@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180197E90 (-Initialize@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_CalculatePopupRect(CMiracastBannerExperienceManager *this)
{
  HMONITOR v2; // rbx
  const char *v3; // r9
  __int64 v4; // rdx
  __int64 result; // rax
  int v6; // edi
  int v7; // esi
  unsigned int v8; // ecx
  RECT v9; // xmm1
  int v10; // [rsp+20h] [rbp-50h] BYREF
  RECT rcMonitor; // [rsp+28h] [rbp-48h]
  tagMONITORINFO mi; // [rsp+38h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = MonitorFromPoint(0LL, 1u);
  if ( v2 == (HMONITOR)-1LL )
  {
    v4 = 431LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
             v3);
  }
  v6 = 40;
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v2, &mi) )
  {
    v4 = 433LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
             v3);
  }
  v7 = 900;
  rcMonitor = mi.rcMonitor;
  if ( (int)GetScaleFactorForMonitor(v2, &v10) >= 0 )
  {
    v6 = 40 * v10 / 100;
    v7 = 900 * v10 / 100;
  }
  rcMonitor.bottom = v6;
  v8 = rcMonitor.right / 2 - v7 / 2;
  rcMonitor.right = rcMonitor.right / 2 + v7 / 2;
  result = 0LL;
  *(_QWORD *)&rcMonitor.left = v8;
  v9 = rcMonitor;
  *(RECT *)((char *)this + 280) = rcMonitor;
  *(RECT *)((char *)this + 296) = v9;
  return result;
}
