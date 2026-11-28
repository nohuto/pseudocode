/*
 * XREFs of HidpRemoveDevice @ 0x1C0036108
 * Callers:
 *     HidpFdoPnp @ 0x1C002ECA0 (HidpFdoPnp.c)
 * Callees:
 *     HidpCallDriver @ 0x1C00038D0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 *     HidpWaitForSignal @ 0x1C000EBF4 (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x1C000ED40 (HIDSM_AddHidsmEvent.c)
 *     HidpFdoUpdateOpenCounts @ 0x1C00116F0 (HidpFdoUpdateOpenCounts.c)
 *     DestroyPingPongs @ 0x1C0016E6C (DestroyPingPongs.c)
 *     HidpUnregisterSleepstudyBlockerReasons @ 0x1C0018BBC (HidpUnregisterSleepstudyBlockerReasons.c)
 *     HidpFdoUnRegisterWithPoFx @ 0x1C001D97C (HidpFdoUnRegisterWithPoFx.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C001EA10 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C001F348 (HidpFdoDrainDevicePresenceNotifications.c)
 *     DerefDriverExt @ 0x1C00303EC (DerefDriverExt.c)
 *     HidpCleanUpFdo @ 0x1C0035D70 (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpRemoveDevice(__int64 a1, ULONG_PTR a2)
{
  struct _IO_REMOVE_LOCK *v2; // rbp
  void *v5; // rcx
  char v6; // al
  int v7; // edx
  _IRP *v8; // rcx
  unsigned int v9; // ebx

  v2 = (struct _IO_REMOVE_LOCK *)(a1 + 640);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 640), (PVOID)a2, File, 1u, 0x20u);
  HidpUnregisterSleepstudyBlockerReasons((_QWORD *)a1);
  v5 = *(void **)(a1 + 616);
  if ( v5 )
  {
    v6 = PoUnregisterPowerSettingCallback(v5);
    *(_QWORD *)(a1 + 616) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 672),
        v7,
        2,
        38,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        *(_QWORD *)a1,
        v6);
    }
  }
  if ( *(_QWORD *)(a1 + 632) )
  {
    ExUnsubscribeWnfStateChange();
    *(_QWORD *)(a1 + 632) = 0LL;
  }
  KeClearEvent((PRKEVENT)(a1 + 1816));
  HIDSM_AddHidsmEvent(a1, 2003);
  HidpWaitForSignal((PVOID)(a1 + 1816), "Remove Device", (_QWORD *)a1);
  DestroyPingPongs(a1);
  HidpFdoDrainDeviceResetNotifications(a1);
  HidpFdoDrainDevicePresenceNotifications(a1);
  IoReleaseRemoveLockAndWaitEx(v2, (PVOID)a2, 0x20u);
  HidpFdoUnRegisterWithPoFx(a1);
  v8 = *(_IRP **)(a1 + 432);
  if ( v8 && v8 != MmBadPointer )
  {
    IoFreeIrp(v8);
    *(_QWORD *)(a1 + 432) = MmBadPointer;
  }
  *(_DWORD *)(a2 + 48) = 0;
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v9 = HidpCallDriver(*(_QWORD *)a1, a2);
  DerefDriverExt(**(_LIST_ENTRY ***)(a1 + 8));
  *(_QWORD *)(a1 + 8) = MmBadPointer;
  IoDetachDevice(*(PDEVICE_OBJECT *)(a1 - 24));
  if ( !(unsigned int)HidpFdoUpdateOpenCounts(a1, 0LL, 0LL, 0LL, 0) )
    HidpCleanUpFdo(a1);
  return v9;
}
