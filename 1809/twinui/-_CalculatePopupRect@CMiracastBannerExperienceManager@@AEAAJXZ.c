/*
 * XREFs of ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1801F16A4
 * Callers:
 *     ?DisplaySettingsChange@CMiracastBannerExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801F0770 (-DisplaySettingsChange@CMiracastBannerExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x1801F15B0 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_CalculatePopupRect(CMiracastBannerExperienceManager *this)
{
  HMONITOR v2; // rdi
  const char *v3; // r9
  __int64 v4; // rdx
  __int64 result; // rax
  RECT rcMonitor; // xmm0
  int v7; // r8d
  int v8; // r10d
  int v9; // edx
  int v10; // ecx
  int v11; // r9d
  double v12; // xmm0_8
  int v13; // r11d
  __int128 v14; // xmm0
  __int128 v15; // [rsp+20h] [rbp-60h]
  int v16; // [rsp+30h] [rbp-50h] BYREF
  RECT v17; // [rsp+38h] [rbp-48h]
  tagMONITORINFO mi; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v2 = MonitorFromPoint(0LL, 1u);
  if ( v2 == (HMONITOR)-1LL )
  {
    v4 = 452LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
             v3);
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v2, &mi) )
  {
    v4 = 454LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
             v3);
  }
  rcMonitor = mi.rcMonitor;
  *(_QWORD *)((char *)this + 292) = 0x300000030CLL;
  v17 = rcMonitor;
  *(_QWORD *)((char *)this + 300) = __PAIR64__(
                                      _mm_srli_si128(*(__m128i *)&rcMonitor, 8).m128i_u32[1],
                                      _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8)));
  if ( (int)GetScaleFactorForMonitor(v2, &v16) < 0 )
  {
    v8 = *((_DWORD *)this + 73);
    v11 = *((_DWORD *)this + 74);
    v13 = *((_DWORD *)this + 72);
  }
  else
  {
    v7 = v16;
    v8 = 780 * v16 / 100;
    v9 = (unsigned __int64)(65970697680LL * v16) >> 32;
    v10 = 2 * v16;
    *((_DWORD *)this + 73) = v8;
    v11 = ((unsigned int)v9 >> 31) + (v9 >> 5);
    *((_DWORD *)this + 74) = v11;
    v12 = (double)v11 * *((double *)this + 30);
    *((_DWORD *)this + 70) = v10 / 100;
    v13 = 20 * v7 / 100;
    *((_DWORD *)this + 72) = v13;
    *((_DWORD *)this + 71) = (int)v12;
  }
  HIDWORD(v15) = v11;
  DWORD2(v15) = v8 / 2 + v17.right / 2;
  *(_QWORD *)&v15 = (unsigned int)(v17.right / 2 - v8 / 2);
  v14 = v15;
  HIDWORD(v15) = v11;
  *(_OWORD *)((char *)this + 248) = v14;
  *(_QWORD *)&v15 = *((unsigned int *)this + 62);
  DWORD2(v15) = v13 + v15;
  result = 0LL;
  *(_OWORD *)((char *)this + 264) = v15;
  return result;
}
