/*
 * XREFs of ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x18011B9B0
 * Callers:
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x18011B42C (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x18020C9A4 (-_CalculatePopupRect@CDevicePickerExperienceManager@@CA-AUtagRECT@@AEBU2@W4Placement@Popups@UI@W.c)
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180270910 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WinRtPlacementToFlyoutPlacement(int placement)
{
  __int64 result; // rax

  if ( placement < 2 )
    return 1LL;
  result = 2LL;
  if ( placement != 2 )
  {
    result = 3LL;
    if ( placement != 3 )
    {
      result = 4LL;
      if ( placement != 4 )
        return 1LL;
    }
  }
  return result;
}
