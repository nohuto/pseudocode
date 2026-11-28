/*
 * XREFs of ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180243B9C
 * Callers:
 *     _lambda_45f1c58c7bbe93031953e2ec9f57cadf_::operator() @ 0x180242F80 (_lambda_45f1c58c7bbe93031953e2ec9f57cadf_--operator().c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1802439E0 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18026327C (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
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
    v5 = 133;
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
    v5 = 135;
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
