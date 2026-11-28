/*
 * XREFs of ?_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x18019A6B8
 * Callers:
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x18019A580 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 * Callees:
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x1800A54E4 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     ?ConstraintFromWindow@Immersive@UI@Windows@@YA?AVCConstraint@123@PEAUHWND__@@@Z @ 0x1803D73A0 (-ConstraintFromWindow@Immersive@UI@Windows@@YA-AVCConstraint@123@PEAUHWND__@@@Z.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x1803D7664 (-QueryRelativePosition@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU.c)
 */

_OWORD *__fastcall CDevicePickerExperienceManager::_CalculatePopupRect(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        int a4,
        HWND hwnd)
{
  HMONITOR v8; // rax
  int v9; // eax
  __int128 v10; // xmm0
  _OWORD *result; // rax
  _BYTE v12[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v13[24]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+68h] [rbp+10h] BYREF
  int v16; // [rsp+6Ch] [rbp+14h]

  v14 = a1;
  v15 = 400;
  v16 = 415;
  v8 = MonitorFromWindow(hwnd, 2u);
  if ( v8 && (int)GetScaleFactorForMonitor(v8, &v14) >= 0 )
  {
    v15 = 400 * (int)v14 / 100;
    v16 = 415 * (int)v14 / 100;
  }
  Windows::UI::Immersive::ConstraintFromWindow(v12, hwnd);
  v9 = WinRtPlacementToFlyoutPlacement(a4);
  v10 = *(_OWORD *)Windows::UI::Immersive::QueryRelativePosition(v13, v12, &v15, a3, v9, &v14);
  result = a2;
  *a2 = v10;
  return result;
}
