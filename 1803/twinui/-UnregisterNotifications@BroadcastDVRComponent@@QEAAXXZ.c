/*
 * XREFs of ?UnregisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180112A04
 * Callers:
 *     ??1BroadcastDVRComponent@@UEAA@XZ @ 0x18010A6C0 (--1BroadcastDVRComponent@@UEAA@XZ.c)
 * Callees:
 *     <none>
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

  v2 = (void *)*((_QWORD *)this + 50);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 49) )
    {
      UnregisterWaitEx(*((HANDLE *)this + 49), (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 49) = 0LL;
      v2 = (void *)*((_QWORD *)this + 50);
    }
    CloseHandle(v2);
    *((_QWORD *)this + 50) = 0LL;
  }
  v3 = (HKEY)*((_QWORD *)this + 48);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 48) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 54);
  if ( v4 )
  {
    if ( *((_QWORD *)this + 53) )
    {
      UnregisterWaitEx(*((HANDLE *)this + 53), (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 53) = 0LL;
      v4 = (void *)*((_QWORD *)this + 54);
    }
    CloseHandle(v4);
    *((_QWORD *)this + 54) = 0LL;
  }
  v5 = (HKEY)*((_QWORD *)this + 52);
  if ( v5 )
  {
    RegCloseKey(v5);
    *((_QWORD *)this + 52) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 62);
  if ( v6 )
  {
    PowerSettingUnregisterNotification(v6);
    *((_QWORD *)this + 62) = 0LL;
  }
  v7 = *((_QWORD *)this + 64);
  if ( v7 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v7);
    *((_QWORD *)this + 64) = 0LL;
  }
  v8 = *((_QWORD *)this + 63);
  if ( v8 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v8);
    *((_QWORD *)this + 63) = 0LL;
  }
}
