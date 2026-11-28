/*
 * XREFs of ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1802052C8
 * Callers:
 *     _lambda_bbbe14e8d5fabaa6a6083332744b4cb5_::operator() @ 0x180204530 (_lambda_bbbe14e8d5fabaa6a6083332744b4cb5_--operator().c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180205100 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180224900 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
        CDevicesFlowExperienceManager *this,
        struct Windows::Foundation::Rect *a2)
{
  HMONITOR v3; // rbx
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 result; // rax
  HMONITOR v7; // r8
  RECT rcWork; // xmm6
  int v9; // eax
  int v10; // ecx
  tagMONITORINFO mi; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = MonitorFromPoint(0LL, 0);
  if ( v3 == (HMONITOR)-1LL )
  {
    v5 = 134LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
             v4);
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v3, &mi) )
  {
    v5 = 136LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
             v4);
  }
  rcWork = mi.rcWork;
  v9 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x168, (int)v3, v7);
  v10 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 4));
  *(float *)a2 = (float)(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 8)) - v9);
  *((float *)a2 + 1) = (float)v10;
  *((float *)a2 + 2) = (float)v9;
  result = 0LL;
  *((float *)a2 + 3) = (float)(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 12)) - v10);
  return result;
}
