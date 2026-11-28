/*
 * XREFs of ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x18000CA3C
 * Callers:
 *     ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z @ 0x18000C950 (-Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z.c)
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18002CD10 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x18002E86C (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?Unregister@CAppCrusher@@UEAAJK@Z @ 0x18010B810 (-Unregister@CAppCrusher@@UEAAJK@Z.c)
 *     ?Unregister@CSyncIAMEventHandler@@UEAAJK@Z @ 0x180127470 (-Unregister@CSyncIAMEventHandler@@UEAAJK@Z.c)
 *     ?UnregisterForWindowOccludedChanges@CBamThrottleSettings@@UEAAJK@Z @ 0x1801609B0 (-UnregisterForWindowOccludedChanges@CBamThrottleSettings@@UEAAJK@Z.c)
 *     ?Unregister@BroadcastDVRComponent@@UEAAJK@Z @ 0x180169AA0 (-Unregister@BroadcastDVRComponent@@UEAAJK@Z.c)
 *     ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z @ 0x1801782E0 (-UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z.c)
 *     ?UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z @ 0x18027FFE0 (-UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z.c)
 *     ?RemoveClient@CBandWorkArea@@UEAAJK@Z @ 0x1802A23B0 (-RemoveClient@CBandWorkArea@@UEAAJK@Z.c)
 *     ?RemoveListener@CBandWorkArea@@UEAAJK@Z @ 0x1802A23C0 (-RemoveListener@CBandWorkArea@@UEAAJK@Z.c)
 *     ?RemoveSyncListener@CBandWorkArea@@UEAAJK@Z @ 0x1802A23E0 (-RemoveSyncListener@CBandWorkArea@@UEAAJK@Z.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1802BA310 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ @ 0x1802BB4A0 (-ShutdownServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x1802BB7D0 (-ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z @ 0x1802BBC50 (-Unregister@CImmersiveMonitorManager@@EEAAJK@Z.c)
 *     ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z @ 0x1802BCC00 (-UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@.c)
 *     ?Unregister@CRudeWindowManager@@UEAAJK@Z @ 0x180343510 (-Unregister@CRudeWindowManager@@UEAAJK@Z.c)
 *     ?Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z @ 0x1803436F0 (-Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z.c)
 *     ?UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z @ 0x180351310 (-UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z.c)
 *     ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x180391700 (-UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?UnregisterForWindowSnappingEvents@CShellSnapComponent@@UEAAJK@Z @ 0x180399560 (-UnregisterForWindowSnappingEvents@CShellSnapComponent@@UEAAJK@Z.c)
 *     ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UEAAJK@Z @ 0x1803A3190 (-UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@UEAAJK@Z.c)
 *     ?UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z @ 0x1803D33A0 (-UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z.c)
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x1803D33E0 (-UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ReleaseSRWLockExclusive_0 @ 0x18009CF39 (ReleaseSRWLockExclusive_0.c)
 *     AcquireSRWLockExclusive_0 @ 0x18009CF51 (AcquireSRWLockExclusive_0.c)
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGITRegistrationList::Unregister(RTL_SRWLOCK *this, int a2)
{
  unsigned int v4; // ebx
  PVOID Ptr; // rbp
  void *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rbx
  _BYTE *v9; // rdx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0LL;
  v4 = -2147024809;
  AcquireSRWLockExclusive_0(this + 1);
  Ptr = this[3].Ptr;
  v6 = 0LL;
  if ( Ptr )
  {
    while ( 1 )
    {
      v7 = *((_QWORD *)this[2].Ptr + (_QWORD)v6);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7) == a2 )
        break;
      v6 = (char *)v6 + 1;
      if ( v6 >= Ptr )
        goto LABEL_10;
    }
    v8 = *((_QWORD *)this[2].Ptr + (_QWORD)v6);
    if ( v8 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*((_QWORD *)this[2].Ptr + (_QWORD)v6));
      v12 = 0LL;
      v11 = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    if ( v6 < this[3].Ptr )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this[2].Ptr + (_QWORD)v6);
      v9 = this[3].Ptr;
      if ( v6 != v9 - 1 )
      {
        memmove_0(
          (char *)this[2].Ptr + 8 * (_QWORD)v6,
          (char *)this[2].Ptr + 8 * (_QWORD)v6 + 8,
          8 * (v9 - (_BYTE *)v6) - 8);
        v9 = this[3].Ptr;
      }
      this[3].Ptr = v9 - 1;
    }
    v4 = 0;
  }
LABEL_10:
  ReleaseSRWLockExclusive_0(this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v4;
}
