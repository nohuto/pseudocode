/*
 * XREFs of ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x1800706C0
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18006D7E0 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates@GameDVRTraceProvider@@SAXXZ @ 0x180070DC4 (-BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates@GameDVRTraceProvider@@SAXXZ.c)
 *     ?RegisterForKGLOneSettingsUpdates@BroadcastDVRComponent@@AEAAJXZ @ 0x180070E30 (-RegisterForKGLOneSettingsUpdates@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x180070EF0 (-RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SAXJ@Z @ 0x18015F7C4 (-BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SAXJ@Z.c)
 */

void __fastcall BroadcastDVRComponent::RegisterNotifications(PVOID CallbackContext)
{
  HANDLE EventW; // rax
  int v3; // eax
  int v4; // edi
  int CallbackContexta; // [rsp+20h] [rbp-48h]
  _QWORD Recipient[3]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+70h] [rbp+8h] BYREF

  BroadcastDVRComponent::RegisterExclusiveNexusRegistryChangeNotification(CallbackContext);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)CallbackContext + 52,
          0LL) )
  {
    EventW = CreateEventW(0LL, 0, 1, 0LL);
    *((_QWORD *)CallbackContext + 54) = EventW;
    if ( EventW )
      RegisterWaitForSingleObject(
        (PHANDLE)CallbackContext + 53,
        EventW,
        BroadcastDVRComponent::StaticRegistryChangeNotificationCallback,
        CallbackContext,
        0xFFFFFFFF,
        0);
  }
  v3 = BroadcastDVRComponent::RegisterForKGLOneSettingsUpdates(CallbackContext);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x48B,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v3,
      CallbackContexta);
    GameDVRTraceProvider::BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error(v4);
  }
  else
  {
    GameDVRTraceProvider::BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates();
  }
  Recipient[1] = CallbackContext;
  Recipient[0] = BroadcastDVRComponent::StaticPowerNotificationCallback;
  PowerSettingRegisterNotification(&GUID_ACDC_POWER_SOURCE, 2u, Recipient, (PHPOWERNOTIFY)CallbackContext + 69);
  if ( !RtlQueryWnfStateData(
          &ChangeStamp,
          WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
          BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
          CallbackContext,
          0LL) )
    RtlSubscribeWnfStateChangeNotification(
      (PVOID *)CallbackContext + 71,
      WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
      ChangeStamp,
      BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
      CallbackContext,
      0LL,
      0,
      0);
}
