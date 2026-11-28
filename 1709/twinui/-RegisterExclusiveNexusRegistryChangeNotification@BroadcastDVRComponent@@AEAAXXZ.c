/*
 * XREFs of ?RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x180039B54
 * Callers:
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x18003BB24 (-RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall BroadcastDVRComponent::RegisterExclusiveNexusRegistryChangeNotification(BroadcastDVRComponent *this)
{
  HANDLE EventW; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( !this->_hGameBarRegistryEvent
    && !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\GameBar",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          &this->_hkGameBar,
          0LL) )
  {
    EventW = CreateEventW(0LL, 0, 1, 0LL);
    this->_hGameBarRegistryEvent = EventW;
    if ( EventW )
    {
      if ( !RegisterWaitForSingleObject(
              &this->_hGameBarWait,
              EventW,
              BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback,
              this,
              0xFFFFFFFF,
              0) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0xEACu,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp");
    }
  }
}
