/*
 * XREFs of ?RegisterForKGLOneSettingsUpdates@BroadcastDVRComponent@@AEAAJXZ @ 0x180050798
 * Callers:
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x18005020C (-RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall BroadcastDVRComponent::RegisterForKGLOneSettingsUpdates(BroadcastDVRComponent *this)
{
  LSTATUS Key; // eax
  HANDLE EventW; // rax
  unsigned int v5; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]

  Key = RegCreateKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\KGL\\OneSettings",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          &this->_hkKGLSettings,
          0LL);
  if ( Key )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             0x43Eu,
             "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
             Key);
  EventW = CreateEventW(0LL, 0, 1, 0LL);
  this->_hKGLSettingsRegistryEvent = EventW;
  if ( EventW )
  {
    if ( RegisterWaitForSingleObject(
           &this->_hKGLSettingsRegistryWait,
           EventW,
           (WAITORTIMERCALLBACK)BroadcastDVRComponent::StaticKGLSettingsRegistryChangeNotificationCallback,
           this,
           0xFFFFFFFF,
           0) )
    {
      return 0;
    }
    v5 = 1099;
  }
  else
  {
    v5 = 1091;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           v5,
           "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp");
}
