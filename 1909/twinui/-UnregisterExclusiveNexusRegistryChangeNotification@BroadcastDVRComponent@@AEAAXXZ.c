/*
 * XREFs of ?UnregisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x1801848C4
 * Callers:
 *     ?UnregisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180184948 (-UnregisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall BroadcastDVRComponent::UnregisterExclusiveNexusRegistryChangeNotification(BroadcastDVRComponent *this)
{
  void *v2; // rcx
  HKEY v3; // rcx

  v2 = (void *)*((_QWORD *)this + 61);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 60) )
    {
      UnregisterWaitEx(*((HANDLE *)this + 60), (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 60) = 0LL;
      v2 = (void *)*((_QWORD *)this + 61);
    }
    CloseHandle(v2);
    *((_QWORD *)this + 61) = 0LL;
  }
  v3 = (HKEY)*((_QWORD *)this + 59);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 59) = 0LL;
  }
}
