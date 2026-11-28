/*
 * XREFs of ?UnregisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x1801D1C04
 * Callers:
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x1801CC98C (--1BroadcastDVRComponent@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall BroadcastDVRComponent::UnregisterNotifications(BroadcastDVRComponent *this)
{
  void *hRegistryWait; // rcx
  HKEY__ *hkGameDVR; // rcx
  void *hGameBarWait; // rcx
  HKEY__ *hkGameBar; // rcx
  void *hPowerNotification; // rcx
  _WNF_USER_SUBSCRIPTION *pWnfSubscription_DisplayChange; // rcx
  _WNF_USER_SUBSCRIPTION *pWnfSubscription_ShellReady; // rcx

  if ( this->_hRegistryEvent )
  {
    hRegistryWait = this->_hRegistryWait;
    if ( hRegistryWait )
    {
      UnregisterWaitEx(hRegistryWait, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      this->_hRegistryWait = 0LL;
    }
    CloseHandle(this->_hRegistryEvent);
    this->_hRegistryEvent = 0LL;
  }
  hkGameDVR = this->_hkGameDVR;
  if ( hkGameDVR )
  {
    RegCloseKey(hkGameDVR);
    this->_hkGameDVR = 0LL;
  }
  if ( this->_hGameBarRegistryEvent )
  {
    hGameBarWait = this->_hGameBarWait;
    if ( hGameBarWait )
    {
      UnregisterWaitEx(hGameBarWait, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      this->_hGameBarWait = 0LL;
    }
    CloseHandle(this->_hGameBarRegistryEvent);
    this->_hGameBarRegistryEvent = 0LL;
  }
  hkGameBar = this->_hkGameBar;
  if ( hkGameBar )
  {
    RegCloseKey(hkGameBar);
    this->_hkGameBar = 0LL;
  }
  hPowerNotification = this->_hPowerNotification;
  if ( hPowerNotification )
  {
    PowerSettingUnregisterNotification(hPowerNotification);
    this->_hPowerNotification = 0LL;
  }
  pWnfSubscription_DisplayChange = this->_pWnfSubscription_DisplayChange;
  if ( pWnfSubscription_DisplayChange )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(pWnfSubscription_DisplayChange);
    this->_pWnfSubscription_DisplayChange = 0LL;
  }
  pWnfSubscription_ShellReady = this->_pWnfSubscription_ShellReady;
  if ( pWnfSubscription_ShellReady )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(pWnfSubscription_ShellReady);
    this->_pWnfSubscription_ShellReady = 0LL;
  }
}
