/*
 * XREFs of ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x180186E58
 * Callers:
 *     ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x180186FBC (-OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x1801E01A8 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802210D0 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ??0CFilePickerController@@QEAA@XZ @ 0x1802BA57C (--0CFilePickerController@@QEAA@XZ.c)
 *     ??0CPickerController@@QEAA@XZ @ 0x1802BA778 (--0CPickerController@@QEAA@XZ.c)
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z @ 0x1802FD790 (-Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z.c)
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x1802FE794 (-_UpdateIcon@AccountsSettingsButton@@AEAAJXZ.c)
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x180300BD0 (-Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4AC.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x180324F44 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 *     ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180325880 (-OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x180325AC0 (-ShowError@ProgressTile@@QEAAJXZ.c)
 *     ?OnPropertyChanged@SharableItemSelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180327900 (-OnPropertyChanged@SharableItemSelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJXZ @ 0x18038FFFC (-Initialize@VirtualDesktopGestureWindow@@QEAAJXZ.c)
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039ED3C (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1803EF2D8 (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveColor::GetColor(unsigned int a1)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  GetUserColorPreference(&v3, 0LL);
  return GetColorFromPreference(&v3, a1, 0LL, 1LL);
}
