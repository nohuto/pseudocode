/*
 * XREFs of ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1802078F8
 * Callers:
 *     _lambda_bbbe14e8d5fabaa6a6083332744b4cb5_::operator() @ 0x180206BE0 (_lambda_bbbe14e8d5fabaa6a6083332744b4cb5_--operator().c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x180207730 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18022B1C0 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
        CDevicesFlowExperienceManager *this,
        Windows::Foundation::Rect *trayRect)
{
  HMONITOR v3; // rbx
  const char *v4; // r9
  unsigned int v5; // edx
  __int64 result; // rax
  tagRECT rcWork; // xmm6
  int v8; // eax
  int v9; // ecx
  tagMONITORINFO mi; // [rsp+20h] [rbp-48h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v3 = MonitorFromPoint(0LL, 0);
  if ( v3 == (HMONITOR)-1LL )
  {
    v5 = 134;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v5,
             "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
             v4);
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v3, &mi) )
  {
    v5 = 136;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v5,
             "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
             v4);
  }
  rcWork = mi.rcWork;
  v8 = ExperienceManagerUtils::ScaleByPerMonitorDPI(360, v3);
  v9 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 4));
  trayRect->X = (float)(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 8)) - v8);
  trayRect->Y = (float)v9;
  trayRect->Width = (float)v8;
  result = 0LL;
  trayRect->Height = (float)(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 12)) - v9);
  return result;
}
