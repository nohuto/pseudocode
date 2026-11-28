/*
 * XREFs of ?RegisterForKGLOneSettingsUpdates@BroadcastDVRComponent@@AEAAJXZ @ 0x180072310
 * Callers:
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180071BA0 (-RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180042740 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111AD8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::RegisterForKGLOneSettingsUpdates(PVOID Context)
{
  unsigned __int32 Key; // eax
  HANDLE EventW; // rax
  const char *v4; // r9
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Key = RegCreateKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\KGL\\OneSettings",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)Context + 56,
          0LL);
  if ( Key )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x43E,
             (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
             (const char *)Key);
  EventW = CreateEventW(0LL, 0, 1, 0LL);
  *((_QWORD *)Context + 58) = EventW;
  if ( EventW )
  {
    if ( RegisterWaitForSingleObject(
           (PHANDLE)Context + 57,
           EventW,
           (WAITORTIMERCALLBACK)BroadcastDVRComponent::StaticKGLSettingsRegistryChangeNotificationCallback,
           Context,
           0xFFFFFFFF,
           0) )
    {
      return 0LL;
    }
    v6 = 1099LL;
  }
  else
  {
    v6 = 1091LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v6,
           (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
           v4);
}
