/*
 * XREFs of ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180110C9C
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18010C330 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x180110BE0 (-RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ.c)
 */

void __fastcall BroadcastDVRComponent::RegisterNotifications(PVOID CallbackContext)
{
  HANDLE EventW; // rax
  unsigned int (__fastcall *Recipient)(void *, unsigned int, void *); // [rsp+50h] [rbp-18h] BYREF
  PVOID v4; // [rsp+58h] [rbp-10h]
  ULONG ChangeStamp; // [rsp+70h] [rbp+8h] BYREF

  Recipient = 0LL;
  v4 = 0LL;
  BroadcastDVRComponent::RegisterExclusiveNexusRegistryChangeNotification(CallbackContext);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)CallbackContext + 48,
          0LL) )
  {
    EventW = CreateEventW(0LL, 0, 1, 0LL);
    *((_QWORD *)CallbackContext + 50) = EventW;
    if ( EventW )
      RegisterWaitForSingleObject(
        (PHANDLE)CallbackContext + 49,
        EventW,
        BroadcastDVRComponent::StaticRegistryChangeNotificationCallback,
        CallbackContext,
        0xFFFFFFFF,
        0);
  }
  v4 = CallbackContext;
  Recipient = BroadcastDVRComponent::StaticPowerNotificationCallback;
  PowerSettingRegisterNotification(&GUID_ACDC_POWER_SOURCE, 2u, &Recipient, (PHPOWERNOTIFY)CallbackContext + 62);
  if ( !RtlQueryWnfStateData(
          &ChangeStamp,
          WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
          BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
          CallbackContext,
          0LL) )
    RtlSubscribeWnfStateChangeNotification(
      (PVOID *)CallbackContext + 64,
      WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
      ChangeStamp,
      BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
      CallbackContext,
      0LL,
      0,
      0);
}
