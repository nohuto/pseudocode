/*
 * XREFs of ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x18020C9A4
 * Callers:
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x18020C8A0 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 * Callees:
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x18011B9B0 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     ?ConstraintFromWindow@Immersive@UI@Windows@@YA?AVCConstraint@123@PEAUHWND__@@@Z @ 0x18043E338 (-ConstraintFromWindow@Immersive@UI@Windows@@YA-AVCConstraint@123@PEAUHWND__@@@Z.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x18043E644 (-QueryRelativePosition@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU.c)
 */

tagRECT *__fastcall CDevicePickerExperienceManager::_CalculatePopupRect(
        tagRECT *result,
        const tagRECT *rectDockTo,
        int placement,
        HWND hwndParent)
{
  HMONITOR v8; // rax
  FLYOUT_PLACEMENT nSidePreferred; // eax
  tagRECT v10; // xmm0
  tagRECT *v11; // rax
  tagSIZE sizePopup; // [rsp+30h] [rbp-38h] BYREF
  Windows::UI::Immersive::CConstraint constraint; // [rsp+38h] [rbp-30h] BYREF
  tagRECT resulta; // [rsp+48h] [rbp-20h] BYREF
  DEVICE_SCALE_FACTOR dsf; // [rsp+70h] [rbp+8h] BYREF

  sizePopup.cx = 400;
  sizePopup.cy = 415;
  v8 = MonitorFromWindow(hwndParent, 2u);
  if ( v8 && (int)GetScaleFactorForMonitor(v8, &dsf) >= 0 )
  {
    sizePopup.cx = 400 * dsf / 100;
    sizePopup.cy = 415 * dsf / 100;
  }
  Windows::UI::Immersive::ConstraintFromWindow(&constraint, hwndParent);
  nSidePreferred = (unsigned int)WinRtPlacementToFlyoutPlacement(placement);
  v10 = *Windows::UI::Immersive::QueryRelativePosition(
           &resulta,
           &constraint,
           &sizePopup,
           rectDockTo,
           nSidePreferred,
           (FLYOUT_PLACEMENT *)&dsf);
  v11 = result;
  *result = v10;
  return v11;
}
