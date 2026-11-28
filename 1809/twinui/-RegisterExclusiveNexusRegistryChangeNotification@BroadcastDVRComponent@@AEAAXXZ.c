/*
 * XREFs of ?RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x180021978
 * Callers:
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x18002097C (-RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall BroadcastDVRComponent::RegisterExclusiveNexusRegistryChangeNotification(PVOID Context)
{
  HANDLE EventW; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_QWORD *)Context + 58)
    && !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\GameBar",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)Context + 56,
          0LL) )
  {
    EventW = CreateEventW(0LL, 0, 1, 0LL);
    *((_QWORD *)Context + 58) = EventW;
    if ( EventW )
    {
      if ( !RegisterWaitForSingleObject(
              (PHANDLE)Context + 57,
              EventW,
              BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback,
              Context,
              0xFFFFFFFF,
              0) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x1089,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v3);
    }
  }
}
