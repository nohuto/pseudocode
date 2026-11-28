/*
 * XREFs of ?UnregisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x180185B84
 * Callers:
 *     ?UnregisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180185C08 (-UnregisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall BroadcastDVRComponent::UnregisterExclusiveNexusRegistryChangeNotification(BroadcastDVRComponent *this)
{
  void *hGameBarRegistryEvent; // rcx
  HKEY__ *hkGameBar; // rcx

  hGameBarRegistryEvent = this->_hGameBarRegistryEvent;
  if ( hGameBarRegistryEvent )
  {
    if ( this->_hGameBarWait )
    {
      UnregisterWaitEx(this->_hGameBarWait, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      this->_hGameBarWait = 0LL;
      hGameBarRegistryEvent = this->_hGameBarRegistryEvent;
    }
    CloseHandle(hGameBarRegistryEvent);
    this->_hGameBarRegistryEvent = 0LL;
  }
  hkGameBar = this->_hkGameBar;
  if ( hkGameBar )
  {
    RegCloseKey(hkGameBar);
    this->_hkGameBar = 0LL;
  }
}
