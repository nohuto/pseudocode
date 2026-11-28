/*
 * XREFs of ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x18005020C
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180050870 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates@GameDVRTraceProvider@@SAXXZ @ 0x18005072C (-BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates@GameDVRTraceProvider@@SAXXZ.c)
 *     ?RegisterForKGLOneSettingsUpdates@BroadcastDVRComponent@@AEAAJXZ @ 0x180050798 (-RegisterForKGLOneSettingsUpdates@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x180057E2C (-RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SAXJ@Z @ 0x1801802D0 (-BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SAXJ@Z.c)
 */

void __fastcall BroadcastDVRComponent::RegisterNotifications(BroadcastDVRComponent *this)
{
  HANDLE EventW; // rax
  HRESULT v3; // eax
  HRESULT v4; // edi
  _DEVICE_NOTIFY_SUBSCRIBE_PARAMETERS powerNotifyParams; // [rsp+50h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int changeStamp; // [rsp+70h] [rbp+8h] BYREF

  BroadcastDVRComponent::RegisterExclusiveNexusRegistryChangeNotification(this);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          &this->_hkGameDVR,
          0LL) )
  {
    EventW = CreateEventW(0LL, 0, 1, 0LL);
    this->_hRegistryEvent = EventW;
    if ( EventW )
      RegisterWaitForSingleObject(
        &this->_hRegistryWait,
        EventW,
        (WAITORTIMERCALLBACK)BroadcastDVRComponent::StaticRegistryChangeNotificationCallback,
        this,
        0xFFFFFFFF,
        0);
  }
  v3 = BroadcastDVRComponent::RegisterForKGLOneSettingsUpdates(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x48Bu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v3);
    GameDVRTraceProvider::BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error(v4);
  }
  else
  {
    GameDVRTraceProvider::BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates();
  }
  powerNotifyParams.Context = this;
  powerNotifyParams.Callback = BroadcastDVRComponent::StaticPowerNotificationCallback;
  PowerSettingRegisterNotification(&GUID_ACDC_POWER_SOURCE, 2u, &powerNotifyParams, &this->_hPowerNotification);
  if ( !RtlQueryWnfStateData(
          &changeStamp,
          WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
          (PWNF_USER_CALLBACK)BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
          this,
          0LL) )
    RtlSubscribeWnfStateChangeNotification(
      (PVOID *)&this->_pWnfSubscription_DisplayChange,
      WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
      changeStamp,
      (PWNF_USER_CALLBACK)BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
      this,
      0LL,
      0,
      0);
}
