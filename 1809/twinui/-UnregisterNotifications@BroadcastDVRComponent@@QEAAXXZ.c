/*
 * XREFs of ?UnregisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180169B38
 * Callers:
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x180162CC8 (--1BroadcastDVRComponent@@UEAA@XZ.c)
 * Callees:
 *     ?UnregisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x180169AB4 (-UnregisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ.c)
 */

void __fastcall BroadcastDVRComponent::UnregisterNotifications(BroadcastDVRComponent *this)
{
  void *v2; // rcx
  HKEY v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v2 = (void *)*((_QWORD *)this + 54);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 53) )
    {
      UnregisterWaitEx(*((HANDLE *)this + 53), (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 53) = 0LL;
      v2 = (void *)*((_QWORD *)this + 54);
    }
    CloseHandle(v2);
    *((_QWORD *)this + 54) = 0LL;
  }
  v3 = (HKEY)*((_QWORD *)this + 52);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 52) = 0LL;
  }
  BroadcastDVRComponent::UnregisterExclusiveNexusRegistryChangeNotification(this);
  v4 = (void *)*((_QWORD *)this + 66);
  if ( v4 )
  {
    PowerSettingUnregisterNotification(v4);
    *((_QWORD *)this + 66) = 0LL;
  }
  v5 = *((_QWORD *)this + 68);
  if ( v5 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v5);
    *((_QWORD *)this + 68) = 0LL;
  }
  v6 = *((_QWORD *)this + 67);
  if ( v6 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v6);
    *((_QWORD *)this + 67) = 0LL;
  }
}
