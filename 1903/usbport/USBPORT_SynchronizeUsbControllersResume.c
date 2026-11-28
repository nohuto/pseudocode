/*
 * XREFs of USBPORT_SynchronizeUsbControllersResume @ 0x1C0002744
 * Callers:
 *     USBPORT_PowerUpPhase2 @ 0x1C0003350 (USBPORT_PowerUpPhase2.c)
 * Callees:
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C0002814 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1C0003684 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_FindUSB2Controller @ 0x1C003F030 (USBPORT_FindUSB2Controller.c)
 */

void __fastcall USBPORT_SynchronizeUsbControllersResume(__int64 a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v3; // al
  __int64 v4; // rcx
  unsigned int v5; // r12d
  KIRQL v6; // r15
  __int64 v7; // r9
  __int64 USB2Controller; // rax
  void *v9; // r14
  ULONG_PTR v10; // rbx
  KIRQL v11; // bl

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
  v4 = a1;
  v5 = *(_DWORD *)(v1 + 1680);
  v6 = v3;
  if ( (*(_DWORD *)(v1 + 1320) & 0x10) != 0 )
  {
    USBPORT_SetHcFdoPowerState(a1, 0LL, v5, 23LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v6);
    USBPORT_SyncPowerAndChirpUsb2Ports(a1);
    KeSetEvent((PRKEVENT)(v1 + 5456), 0, 0);
    return;
  }
  if ( (*(_DWORD *)(v1 + 1328) & 0x100) == 0 )
  {
    v7 = 21LL;
LABEL_6:
    USBPORT_SetHcFdoPowerState(v4, 0LL, v5, v7);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v6);
    return;
  }
  USB2Controller = USBPORT_FindUSB2Controller(a1);
  v9 = (void *)USB2Controller;
  if ( !USB2Controller )
  {
    v7 = 22LL;
    v4 = a1;
    goto LABEL_6;
  }
  v10 = *(_QWORD *)(USB2Controller + 64);
  USBPORT_AssertSig(v10);
  USBPORT_SetHcFdoPowerState(a1, v9, v5, 24LL);
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v6);
  if ( KeWaitForSingleObject((PVOID)(v10 + 5456), Executive, 0, 0, 0LL) == 258 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
    USBPORT_SetHcFdoPowerState(a1, v9, *(unsigned int *)(v1 + 1680), 26LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v11);
  }
  ObfDereferenceObject(v9);
}
