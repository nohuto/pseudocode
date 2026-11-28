/*
 * XREFs of ?RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x18004A5B0
 * Callers:
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180045974 (-RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180181998 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall BroadcastDVRComponent::RegisterExclusiveNexusRegistryChangeNotification(PVOID Context)
{
  HANDLE EventW; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_QWORD *)Context + 61)
    && !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\GameBar",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)Context + 59,
          0LL) )
  {
    EventW = CreateEventW(0LL, 0, 1, 0LL);
    *((_QWORD *)Context + 61) = EventW;
    if ( EventW )
    {
      if ( !RegisterWaitForSingleObject(
              (PHANDLE)Context + 60,
              EventW,
              (WAITORTIMERCALLBACK)BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback,
              Context,
              0xFFFFFFFF,
              0) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x1196,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v3);
    }
  }
}
