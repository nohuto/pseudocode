/*
 * XREFs of ?UnregisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180185C08
 * Callers:
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x18017ECF8 (--1BroadcastDVRComponent@@UEAA@XZ.c)
 * Callees:
 *     ?UnregisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x180185B84 (-UnregisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ.c)
 */

void __fastcall BroadcastDVRComponent::UnregisterNotifications(BroadcastDVRComponent *this)
{
  void *hRegistryEvent; // rcx
  HKEY__ *hkGameDVR; // rcx
  void *hKGLSettingsRegistryEvent; // rcx
  HKEY__ *hkKGLSettings; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  void *hPowerNotification; // rcx
  _WNF_USER_SUBSCRIPTION *pWnfSubscription_DisplayChange; // rcx
  _WNF_USER_SUBSCRIPTION *pWnfSubscription_ShellReady; // rcx

  hRegistryEvent = this->_hRegistryEvent;
  if ( hRegistryEvent )
  {
    if ( this->_hRegistryWait )
    {
      UnregisterWaitEx(this->_hRegistryWait, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      this->_hRegistryWait = 0LL;
      hRegistryEvent = this->_hRegistryEvent;
    }
    CloseHandle(hRegistryEvent);
    this->_hRegistryEvent = 0LL;
  }
  hkGameDVR = this->_hkGameDVR;
  if ( hkGameDVR )
  {
    RegCloseKey(hkGameDVR);
    this->_hkGameDVR = 0LL;
  }
  hKGLSettingsRegistryEvent = this->_hKGLSettingsRegistryEvent;
  if ( hKGLSettingsRegistryEvent )
  {
    if ( this->_hKGLSettingsRegistryWait )
    {
      UnregisterWaitEx(this->_hKGLSettingsRegistryWait, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      this->_hKGLSettingsRegistryWait = 0LL;
      hKGLSettingsRegistryEvent = this->_hKGLSettingsRegistryEvent;
    }
    CloseHandle(hKGLSettingsRegistryEvent);
    this->_hKGLSettingsRegistryEvent = 0LL;
  }
  hkKGLSettings = this->_hkKGLSettings;
  if ( hkKGLSettings )
  {
    RegCloseKey(hkKGLSettings);
    this->_hkKGLSettings = 0LL;
  }
  BroadcastDVRComponent::UnregisterExclusiveNexusRegistryChangeNotification(this);
  hPowerNotification = this->_hPowerNotification;
  if ( hPowerNotification )
  {
    PowerSettingUnregisterNotification(hPowerNotification);
    this->_hPowerNotification = 0LL;
  }
  pWnfSubscription_DisplayChange = this->_pWnfSubscription_DisplayChange;
  if ( pWnfSubscription_DisplayChange )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(pWnfSubscription_DisplayChange, v6, v7);
    this->_pWnfSubscription_DisplayChange = 0LL;
  }
  pWnfSubscription_ShellReady = this->_pWnfSubscription_ShellReady;
  if ( pWnfSubscription_ShellReady )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(pWnfSubscription_ShellReady, v6, v7);
    this->_pWnfSubscription_ShellReady = 0LL;
  }
}
