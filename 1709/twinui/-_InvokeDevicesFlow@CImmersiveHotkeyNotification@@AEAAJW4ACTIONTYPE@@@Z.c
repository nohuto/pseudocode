/*
 * XREFs of ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18027086C
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800E7200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x180270670 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180276A34 (-_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeDevicesFlow(
        CImmersiveHotkeyNotification *this,
        ACTIONTYPE actionType)
{
  CImmersiveHotkeyNotification *v5; // rcx
  int v6; // ebx
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int fAllowDeviceDiscovery; // [rsp+40h] [rbp+18h] BYREF

  if ( IsPPIEdition() )
    return 1LL;
  fAllowDeviceDiscovery = 1;
  if ( (int)PolicyManager_GetPolicyInt(L"Experience", L"AllowDeviceDiscovery", &fAllowDeviceDiscovery) >= 0
    && !fAllowDeviceDiscovery )
  {
    return 2147943660LL;
  }
  v6 = CImmersiveHotkeyNotification::_InvokeWin10DevicesFlow(v5);
  if ( v6 < 0 )
  {
    v7 = CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(this, actionType);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x36Fu,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v7);
  }
  return (unsigned int)v6;
}
