/*
 * XREFs of ?UnregisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180184948
 * Callers:
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x18017DA18 (--1BroadcastDVRComponent@@UEAA@XZ.c)
 * Callees:
 *     ?UnregisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x1801848C4 (-UnregisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ.c)
 */

void __fastcall BroadcastDVRComponent::UnregisterNotifications(BroadcastDVRComponent *this)
{
  void *v2; // rcx
  HKEY v3; // rcx
  void *v4; // rcx
  HKEY v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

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
  v4 = (void *)*((_QWORD *)this + 58);
  if ( v4 )
  {
    if ( *((_QWORD *)this + 57) )
    {
      UnregisterWaitEx(*((HANDLE *)this + 57), (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 57) = 0LL;
      v4 = (void *)*((_QWORD *)this + 58);
    }
    CloseHandle(v4);
    *((_QWORD *)this + 58) = 0LL;
  }
  v5 = (HKEY)*((_QWORD *)this + 56);
  if ( v5 )
  {
    RegCloseKey(v5);
    *((_QWORD *)this + 56) = 0LL;
  }
  BroadcastDVRComponent::UnregisterExclusiveNexusRegistryChangeNotification(this);
  v6 = (void *)*((_QWORD *)this + 69);
  if ( v6 )
  {
    PowerSettingUnregisterNotification(v6);
    *((_QWORD *)this + 69) = 0LL;
  }
  v7 = *((_QWORD *)this + 71);
  if ( v7 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v7);
    *((_QWORD *)this + 71) = 0LL;
  }
  v8 = *((_QWORD *)this + 70);
  if ( v8 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v8);
    *((_QWORD *)this + 70) = 0LL;
  }
}
