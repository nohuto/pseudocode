/*
 * XREFs of ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x1801E96F4
 * Callers:
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x1801E95F0 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 * Callees:
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x18011A870 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     ?ConstraintFromWindow@Immersive@UI@Windows@@YA?AVCConstraint@123@PEAUHWND__@@@Z @ 0x180409218 (-ConstraintFromWindow@Immersive@UI@Windows@@YA-AVCConstraint@123@PEAUHWND__@@@Z.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x180409524 (-QueryRelativePosition@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU.c)
 */

_OWORD *__fastcall CDevicePickerExperienceManager::_CalculatePopupRect(_OWORD *a1, __int64 a2, int a3, HWND a4)
{
  HMONITOR v8; // rax
  int v9; // eax
  __int128 v10; // xmm0
  _OWORD *result; // rax
  int v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+34h] [rbp-34h]
  _BYTE v14[16]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v15[24]; // [rsp+48h] [rbp-20h] BYREF
  int v16; // [rsp+70h] [rbp+8h] BYREF

  v12 = 400;
  v13 = 415;
  v8 = MonitorFromWindow(a4, 2u);
  if ( v8 && (int)GetScaleFactorForMonitor(v8, &v16) >= 0 )
  {
    v12 = 400 * v16 / 100;
    v13 = 415 * v16 / 100;
  }
  Windows::UI::Immersive::ConstraintFromWindow(v14, a4);
  v9 = WinRtPlacementToFlyoutPlacement(a3);
  v10 = *(_OWORD *)((__int64 (__fastcall *)(_BYTE *, _BYTE *, int *, __int64, int, int *))Windows::UI::Immersive::QueryRelativePosition)(
                     v15,
                     v14,
                     &v12,
                     a2,
                     v9,
                     &v16);
  result = a1;
  *a1 = v10;
  return result;
}
