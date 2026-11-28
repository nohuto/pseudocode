/*
 * XREFs of ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x18027638C
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800E7200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0StoredFailureInfo@wil@@QEAA@XZ @ 0x18007DF74 (--0StoredFailureInfo@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$HotKeyActivation@AEAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXAEAW4HotKey@2@@Z @ 0x18026F26C (--$HotKeyActivation@AEAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTel.c)
 *     ??1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAA@XZ @ 0x18026F51C (--1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXXZ @ 0x18026FDAC (-StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18026FECC (-Stop@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180276B7C (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804761C8 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180476244 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x180476B7C (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeSettingsApp(
        CImmersiveHotkeyNotification *this,
        SettingsPaneTelemetry::HotKey key)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  HRESULT v6; // edx
  SettingsPaneTelemetry::HotKey hotKey[4]; // [rsp+20h] [rbp-E0h] BYREF
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey hotkeyActivity; // [rsp+30h] [rbp-D0h] BYREF
  CExecuteItem executeItem; // [rsp+170h] [rbp+70h] BYREF
  void *retaddr; // [rsp+268h] [rbp+168h]

  hotKey[0] = key;
  hotkeyActivity.m_callbackHolder.m_ppThreadList = 0LL;
  hotkeyActivity.m_callbackHolder.m_pCallback = &hotkeyActivity;
  hotkeyActivity.m_callbackHolder.m_pNext = 0LL;
  hotkeyActivity.m_callbackHolder.m_pCallContext = &hotkeyActivity.m_activityData.m_callContext;
  hotkeyActivity.m_callbackHolder.m_threadId = 0;
  hotkeyActivity.m_pActivityData = &hotkeyActivity.m_activityData;
  hotkeyActivity.m_activityData.m_callContext.contextName = "SettingsAppHotkey";
  hotkeyActivity.m_activityData.m_State = Created;
  hotkeyActivity.m_activityData.m_HasRelatedId = 0;
  hotkeyActivity.m_activityData.m_callContext.m_ownsMessage = 0;
  hotkeyActivity.m_activityData.m_callContext.contextId = 0;
  hotkeyActivity.m_activityData.m_callContext.contextMessage = 0LL;
  *(_QWORD *)&hotkeyActivity.m_activityData.m_stopCountExpected = 1LL;
  wil::StoredFailureInfo::StoredFailureInfo(&hotkeyActivity.m_activityData.m_failure);
  hotkeyActivity.m_activityData.m_lock.m_lock.Value = 0LL;
  hotkeyActivity.__vftable = (SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey_vtbl *)SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::`vftable';
  hotkeyActivity.m_sharedActivityData.m_pCopy = 0LL;
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::StartActivity(&hotkeyActivity);
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::HotKeyActivation<enum SettingsPaneTelemetry::HotKey &>(
    &hotkeyActivity,
    hotKey);
  executeItem._pItems = 0LL;
  CExecuteItem::_InitMembers(&executeItem);
  v3 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         &executeItem,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel");
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = CExecuteItem::Execute(&executeItem);
    v4 = v3;
    if ( v3 >= 0 )
    {
      wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &hotkeyActivity,
        v6);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 750;
  }
  else
  {
    v5 = 749;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v5,
    "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v3);
LABEL_7:
  CExecuteItem::~CExecuteItem(&executeItem);
  SettingsPaneTelemetry::SettingsAppActivityTelemetry::SettingsAppHotkey::~SettingsAppHotkey(&hotkeyActivity);
  return v4;
}
