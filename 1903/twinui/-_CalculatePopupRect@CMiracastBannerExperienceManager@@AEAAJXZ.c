/*
 * XREFs of ?_CalculatePopupRect@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x180209FF4
 * Callers:
 *     ?DisplaySettingsChange@CMiracastBannerExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180208B90 (-DisplaySettingsChange@CMiracastBannerExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180209F20 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_CalculatePopupRect(CMiracastBannerExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  HMONITOR v3; // rsi
  const char *v4; // r9
  unsigned int v5; // edx
  __int64 result; // rax
  DEVICE_SCALE_FACTOR *p_currentDeviceScaleFactor; // r14
  bool v8; // zf
  float v9; // xmm1_4
  float cy; // xmm0_4
  int ScaleFactorForMonitor; // eax
  int cx; // esi
  int v13; // r8d
  float v14; // xmm1_4
  int dDragWidth; // r10d
  int dResizeZoneWidth; // r11d
  int v17; // r9d
  long double v18; // xmm0_8
  tagRECT v19; // xmm0
  int right; // ecx
  tagRECT v21; // xmm0
  tagRECT v22; // [rsp+30h] [rbp-19h]
  tagMONITORINFO mi; // [rsp+40h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+68h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_201._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  v3 = MonitorFromPoint(0LL, 1u);
  if ( v3 == (HMONITOR)-1LL )
  {
    v5 = 535;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v5,
             "shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
             v4);
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v3, &mi) )
  {
    v5 = 537;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v5,
             "shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
             v4);
  }
  p_currentDeviceScaleFactor = &this->_dimensionInfo._currentDeviceScaleFactor;
  _TlgData[0] = (_EVENT_DATA_DESCRIPTOR)mi.rcMonitor;
  v8 = this->_dimensionInfo._currentDeviceScaleFactor == SCALE_100_PERCENT;
  this->_dimensionInfo._monitorDimensions = (tagSIZE)__PAIR64__(
                                                       _mm_srli_si128(*(__m128i *)(&mi + 4), 8).m128i_u32[1],
                                                       _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcMonitor, 8)));
  if ( !v8 )
  {
    v9 = (float)*(int *)p_currentDeviceScaleFactor;
    cy = (float)this->_dimensionInfo._popupDimensions.cy;
    this->_dimensionInfo._popupDimensions.cx = (int)(float)((float)((float)this->_dimensionInfo._popupDimensions.cx
                                                                  * 100.0)
                                                          / v9);
    this->_dimensionInfo._popupDimensions.cy = (int)(float)((float)(cy * 100.0) / v9);
  }
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v3, &this->_dimensionInfo._currentDeviceScaleFactor);
  cx = this->_dimensionInfo._popupDimensions.cx;
  if ( ScaleFactorForMonitor < 0 )
  {
    v17 = this->_dimensionInfo._popupDimensions.cy;
    dDragWidth = this->_hotzoneInfo._dDragWidth;
    dResizeZoneWidth = this->_hotzoneInfo._dResizeZoneWidth;
  }
  else
  {
    v13 = *p_currentDeviceScaleFactor;
    v14 = (float)this->_dimensionInfo._popupDimensions.cy;
    dDragWidth = 15 * *p_currentDeviceScaleFactor / 100;
    this->_hotzoneInfo._dDragWidth = dDragWidth;
    this->_hotzoneInfo._dResizeZoneWidth = dDragWidth;
    dResizeZoneWidth = dDragWidth;
    this->_dimensionInfo._minWidth = 104 * v13 / 100;
    v17 = (int)(float)((float)(v14 * (float)v13) / 100.0);
    this->_dimensionInfo._popupDimensions.cy = v17;
    cx = (int)(float)((float)((float)cx * (float)v13) / 100.0);
    this->_dimensionInfo._popupDimensions.cx = cx;
    v18 = (double)v17 * this->c_MiracastBannerDefaultTouchZoneHeightPercentage;
    this->_dimensionInfo._minIconButtonWidth = 170 * v13 / 100;
    this->_hotzoneInfo._dTouchHeight = (int)v18;
  }
  v22.bottom = v17;
  v22.right = cx / 2 + (signed int)_TlgData[0].Size / 2;
  *(_QWORD *)&v22.left = (unsigned int)((signed int)_TlgData[0].Size / 2 - cx / 2);
  v19 = v22;
  v22.bottom = v17;
  this->_rectPopup = v19;
  right = this->_rectPopup.right;
  *(_QWORD *)&v22.left = (unsigned int)this->_rectPopup.left;
  v22.right = dDragWidth + v22.left;
  v21 = v22;
  *(_QWORD *)&v22.left = (unsigned int)(right - dResizeZoneWidth);
  result = 0LL;
  this->_rectDragZone = v21;
  *(_QWORD *)&v22.right = __PAIR64__(v17, right);
  this->_rectResizeZone = v22;
  return result;
}
