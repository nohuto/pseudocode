/*
 * XREFs of ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800088DC
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180008670 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180008720 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180008830 (-OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180018C60 (-OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180127180 (-OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18014DE30 (-OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@CLockScreenApplicationFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180278FE0 (-OnListenedEvent@CLockScreenApplicationFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@EDPNotificationHost@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803444B0 (-OnListenedEvent@EDPNotificationHost@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@SettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18034F390 (-OnListenedEvent@SettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180352E20 (-OnListenedEvent@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180354FE0 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803567E0 (-OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnListenedEvent@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803568E0 (-OnListenedEvent@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180371B10 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180374940 (-OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803753C0 (-OnEvent@ProgressTile@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180379260 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18037CEF0 (-OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803CFA20 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x1803D41FC (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?OnListenedEvent@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180423E40 (-OnListenedEvent@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804250F0 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180426E9C (-_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180428A90 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall operator==(_QWORD *a1, __int64 (__fastcall **a2)(char *))
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  return *a1 == *(_QWORD *)(*a2)(&v3);
}
