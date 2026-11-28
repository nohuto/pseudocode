/*
 * XREFs of ?ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z @ 0x1802A7D30
 * Callers:
 *     ?ShowContentionFlyout@CLockScreenApplicationManager@@WEA@EAAJPEAUHWND__@@UtagPOINT@@PEBG@Z @ 0x1800D2C80 (-ShowContentionFlyout@CLockScreenApplicationManager@@WEA@EAAJPEAUHWND__@@UtagPOINT@@PEBG@Z.c)
 * Callees:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802A7F70 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 */

HRESULT __fastcall CLockScreenApplicationManager::ShowContentionFlyout(
        CLockScreenApplicationManager *this,
        HWND__ *hwndOwner,
        tagPOINT ptLocation,
        const wchar_t *pszContentionAppId)
{
  tagRECT rcLocation; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+70h] [rbp+18h] BYREF

  v6 = 0;
  rcLocation.left = ptLocation.x;
  rcLocation.top = ptLocation.y;
  *(tagPOINT *)&rcLocation.right = ptLocation;
  return CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(
           this,
           hwndOwner,
           &rcLocation,
           (const LSAM_DOCK_LOCATION *)&v6,
           pszContentionAppId,
           LSAC_BADGE,
           0xFFFFFFFF);
}
