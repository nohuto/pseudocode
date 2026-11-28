/*
 * XREFs of ?UnregisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x180169AB4
 * Callers:
 *     ?UnregisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180169B38 (-UnregisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall BroadcastDVRComponent::UnregisterExclusiveNexusRegistryChangeNotification(BroadcastDVRComponent *this)
{
  void *v2; // rcx
  HKEY v3; // rcx

  v2 = (void *)*((_QWORD *)this + 58);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 57) )
    {
      UnregisterWaitEx(*((HANDLE *)this + 57), (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 57) = 0LL;
      v2 = (void *)*((_QWORD *)this + 58);
    }
    CloseHandle(v2);
    *((_QWORD *)this + 58) = 0LL;
  }
  v3 = (HKEY)*((_QWORD *)this + 56);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 56) = 0LL;
  }
}
