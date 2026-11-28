/*
 * XREFs of ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x180209C74
 * Callers:
 *     ?DisplaySettingsChange@CMiracastBannerExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180208800 (-DisplaySettingsChange@CMiracastBannerExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180209BA0 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18003C9A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_CalculatePopupRect(CMiracastBannerExperienceManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  HMONITOR v3; // rsi
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 result; // rax
  int *v7; // r14
  bool v8; // zf
  float v9; // xmm1_4
  float v10; // xmm0_4
  int ScaleFactorForMonitor; // eax
  int v12; // esi
  int v13; // r8d
  float v14; // xmm1_4
  int v15; // r10d
  int v16; // r11d
  int v17; // r9d
  double v18; // xmm0_8
  __int128 v19; // xmm0
  unsigned int v20; // ecx
  __int128 v21; // xmm0
  __int128 v22; // [rsp+30h] [rbp-19h]
  tagMONITORINFO mi; // [rsp+40h] [rbp-9h] BYREF
  RECT pData; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = (const struct _TlgProvider_t *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                                        (__int64)this,
                                        (void (__cdecl *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_1804FD474, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  v3 = MonitorFromPoint(0LL, 1u);
  if ( v3 == (HMONITOR)-1LL )
  {
    v5 = 534LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
             v4);
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v3, &mi) )
  {
    v5 = 536LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
             v4);
  }
  v7 = (int *)((char *)this + 360);
  pData = mi.rcMonitor;
  v8 = *((_DWORD *)this + 90) == 100;
  *((_QWORD *)this + 43) = __PAIR64__(
                             _mm_srli_si128(*(__m128i *)(&mi + 4), 8).m128i_u32[1],
                             _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcMonitor, 8)));
  if ( !v8 )
  {
    v9 = (float)*v7;
    v10 = (float)*((int *)this + 85);
    *((_DWORD *)this + 84) = (int)(float)((float)((float)*((int *)this + 84) * 100.0) / v9);
    *((_DWORD *)this + 85) = (int)(float)((float)(v10 * 100.0) / v9);
  }
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v3, (char *)this + 360);
  v12 = *((_DWORD *)this + 84);
  if ( ScaleFactorForMonitor < 0 )
  {
    v17 = *((_DWORD *)this + 85);
    v15 = *((_DWORD *)this + 82);
    v16 = *((_DWORD *)this + 83);
  }
  else
  {
    v13 = *v7;
    v14 = (float)*((int *)this + 85);
    v15 = 15 * *v7 / 100;
    *((_DWORD *)this + 82) = v15;
    *((_DWORD *)this + 83) = v15;
    v16 = v15;
    *((_DWORD *)this + 88) = 104 * v13 / 100;
    v17 = (int)(float)((float)(v14 * (float)v13) / 100.0);
    *((_DWORD *)this + 85) = v17;
    v12 = (int)(float)((float)((float)v12 * (float)v13) / 100.0);
    *((_DWORD *)this + 84) = v12;
    v18 = (double)v17 * *((double *)this + 33);
    *((_DWORD *)this + 89) = 170 * v13 / 100;
    *((_DWORD *)this + 81) = (int)v18;
  }
  HIDWORD(v22) = v17;
  DWORD2(v22) = v12 / 2 + pData.right / 2;
  *(_QWORD *)&v22 = (unsigned int)(pData.right / 2 - v12 / 2);
  v19 = v22;
  HIDWORD(v22) = v17;
  *((_OWORD *)this + 17) = v19;
  v20 = *((_DWORD *)this + 70);
  *(_QWORD *)&v22 = *((unsigned int *)this + 68);
  DWORD2(v22) = v15 + v22;
  v21 = v22;
  *(_QWORD *)&v22 = v20 - v16;
  result = 0LL;
  *((_OWORD *)this + 18) = v21;
  *((_QWORD *)&v22 + 1) = __PAIR64__(v17, v20);
  *((_OWORD *)this + 19) = v22;
  return result;
}
