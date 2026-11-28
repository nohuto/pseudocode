/*
 * XREFs of ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800AAEBC
 * Callers:
 *     ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800B0D70 (-OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800F9240 (-OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801DD220 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@CLockScreenApplicationFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18021CD80 (-OnListenedEvent@CLockScreenApplicationFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180221590 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180222A00 (-OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180225360 (-OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@EDPNotificationHost@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802EE790 (-OnListenedEvent@EDPNotificationHost@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@SettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802FA430 (-OnListenedEvent@SettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802FD8F0 (-OnListenedEvent@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802FF8C0 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180300E40 (-OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnListenedEvent@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180300F80 (-OnListenedEvent@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180322590 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180324D20 (-OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803256A0 (-OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180329810 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18032D390 (-OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18039DDC0 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x1803A1E48 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?OnListenedEvent@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803F0B20 (-OnListenedEvent@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F1ED0 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F4140 (-_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F5FD0 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall operator==(_QWORD *a1, __int64 (__fastcall **a2)(char *))
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  return *a1 == *(_QWORD *)(*a2)(&v3);
}
