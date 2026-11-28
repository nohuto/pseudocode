/*
 * XREFs of ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x180267014
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18009DE40 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1800A2310 (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800A2368 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1800A24D0 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$HotKeyActivation@AEAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXAEAW4HotKey@2@@Z @ 0x18025E2A8 (--$HotKeyActivation@AEAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTel.c)
 *     ??0?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18025E390 (--0-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAA@XZ @ 0x18025E578 (--1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXXZ @ 0x18025FA5C (-StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18025FBC4 (-Stop@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180267BD8 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeSettingsApp(
        CImmersiveHotkeyNotification *this,
        const char *key,
        bool a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // edx
  SettingsPaneTelemetry::HotKey hotKey[2]; // [rsp+28h] [rbp-E0h] BYREF
  CExecuteItem executeItem; // [rsp+30h] [rbp-D8h] BYREF
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey hotkeyActivity; // [rsp+110h] [rbp+8h] BYREF
  void *retaddr; // [rsp+270h] [rbp+168h]

  *(_QWORD *)&executeItem._invokeInfo.cbSize = -2LL;
  hotKey[0] = (int)key;
  wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&hotkeyActivity.m_callbackHolder,
    key,
    a3);
  hotkeyActivity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::`vftable';
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::StartActivity((SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *)&hotkeyActivity.m_callbackHolder);
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::HotKeyActivation<enum SettingsPaneTelemetry::HotKey &>(
    (SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *)&hotkeyActivity.m_callbackHolder,
    hotKey);
  executeItem._punkSite = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)&executeItem._invokeInfo.hwnd);
  v4 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         (CExecuteItem *)&executeItem._invokeInfo.hwnd,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel");
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = CExecuteItem::Execute((CExecuteItem *)&executeItem._invokeInfo.hwnd);
    v5 = v4;
    if ( v4 >= 0 )
    {
      wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&hotkeyActivity.m_callbackHolder,
        v7);
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 779;
  }
  else
  {
    v6 = 778;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp", v4);
LABEL_7:
  CExecuteItem::~CExecuteItem((CExecuteItem *)&executeItem._invokeInfo.hwnd);
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::~SettingsAppHotkey((SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey *)&hotkeyActivity.m_callbackHolder);
  return v5;
}
