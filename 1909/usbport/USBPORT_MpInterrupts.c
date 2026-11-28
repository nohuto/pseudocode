/*
 * XREFs of USBPORT_MpInterrupts @ 0x1C0019240
 * Callers:
 *     USBPORT_PowerUpPhase1 @ 0x1C0001DA0 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_TurnUsbControllerOn @ 0x1C0001FCC (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_FdoDevicePowerState @ 0x1C0002CB8 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_TurnUsbControllerOff @ 0x1C0003A80 (USBPORT_TurnUsbControllerOff.c)
 *     USBPORT_ResumeUsbController @ 0x1C000536C (USBPORT_ResumeUsbController.c)
 *     USBPORT_StartDevice @ 0x1C001AE4C (USBPORT_StartDevice.c)
 *     USBPORT_HcReset @ 0x1C0033B08 (USBPORT_HcReset.c)
 *     USBPORT_StopDevice @ 0x1C0033F70 (USBPORT_StopDevice.c)
 *     USBPORTRTPM_EnableInterrupts @ 0x1C0042C8C (USBPORTRTPM_EnableInterrupts.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_MpInterrupts(__int64 a1, char a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // bp
  char v6; // si
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  if ( (*(_DWORD *)(v2 + 1320) & 0x40) != 0 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4784));
  }
  if ( a2 )
  {
    *(_DWORD *)(v2 + 1328) |= 4u;
    v7 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
      *(_DWORD *)v8 = 1165062761;
      *(_QWORD *)(v8 + 8) = a1;
    }
    if ( (*(_DWORD *)(v2 + 1676) & 0x40) == 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v2 + 1096) + 248LL))(*(_QWORD *)(v2 + 1088));
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_DWORD *)v10 = 1148285545;
      *(_QWORD *)(v10 + 8) = a1;
    }
    if ( (*(_DWORD *)(v2 + 1676) & 0x40) == 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v2 + 1096) + 256LL))(*(_QWORD *)(v2 + 1088));
    *(_DWORD *)(v2 + 1328) &= ~4u;
  }
  if ( v6 )
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4784), v5);
}
