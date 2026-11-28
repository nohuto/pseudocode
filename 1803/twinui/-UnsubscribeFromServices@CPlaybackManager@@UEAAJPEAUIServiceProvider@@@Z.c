/*
 * XREFs of ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802CDF30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180034B20 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??_GEventBase@DirectUI@@UEAAPEAXI@Z @ 0x1800C3EB0 (--_GEventBase@DirectUI@@UEAAPEAXI@Z.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1802CDDF0 (-UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1802CDE74 (-UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ @ 0x1802CDEF8 (-UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ.c)
 */

__int64 __fastcall CPlaybackManager::UnsubscribeFromServices(CPlaybackManager *this, struct IServiceProvider *a2)
{
  CPlaybackManager *v2; // rdi
  DirectUI::EventBase *v5; // rbx
  _SC_NOTIFICATION_REGISTRATION *v6; // rcx
  _RTL_CRITICAL_SECTION *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v2 = (CPlaybackManager *)((char *)this - 40);
  CPlaybackManager::UnregisterApplicationNotification((CPlaybackManager *)((char *)this - 40), a2);
  CPlaybackManager::UnregisterAppCrusherNotification(v2, a2);
  CPlaybackManager::UnregisterSessionIdleNotification(v2);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 216), &v8);
  v10 = *((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = 0LL;
  v9 = *((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  v5 = (DirectUI::EventBase *)*((_QWORD *)this + 32);
  if ( v5 )
  {
    v6 = (_SC_NOTIFICATION_REGISTRATION *)*((_QWORD *)v5 + 3);
    if ( v6 )
    {
      UnsubscribeServiceChangeNotifications(v6);
      *((_QWORD *)v5 + 3) = 0LL;
      v5 = (DirectUI::EventBase *)*((_QWORD *)this + 32);
    }
    if ( v5 )
      DirectUI::EventBase::`scalar deleting destructor'(v5, 1);
    *((_QWORD *)this + 32) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return 0LL;
}
