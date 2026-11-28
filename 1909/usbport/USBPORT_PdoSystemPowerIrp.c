/*
 * XREFs of USBPORT_PdoSystemPowerIrp @ 0x1C00031D8
 * Callers:
 *     USBPORT_PdoPowerIrp @ 0x1C0002FE4 (USBPORT_PdoPowerIrp.c)
 * Callees:
 *     USBPORT_SetHcFdoPowerState @ 0x1C0003684 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_ResumeUsbController @ 0x1C000536C (USBPORT_ResumeUsbController.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C0013F3C (USBPORT_Core_IoCompleteIrp.c)
 */

__int64 __fastcall USBPORT_PdoSystemPowerIrp(__int64 a1, _IRP *a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  __int64 v6; // rsi
  ULONG_PTR v7; // rdi
  __int64 v8; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v10; // rcx
  KIRQL v11; // al
  __int64 v12; // r8
  KIRQL v13; // r15
  ULONG_PTR v14; // rbx
  __int64 v15; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3);
  v6 = *(_QWORD *)(v3 + 16);
  v7 = *(_QWORD *)(v6 + 64);
  USBPORT_AssertSig(v7);
  v8 = *(_QWORD *)(v6 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_DWORD *)v10 = 1399878482;
    *(_QWORD *)(v10 + 24) = (int)CurrentStackLocation->Parameters.Create.Options;
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 5512));
  v12 = *(unsigned int *)(v7 + 1680);
  v13 = v11;
  if ( (_DWORD)v12 == 7 )
  {
    USBPORT_SetHcFdoPowerState(v6, 0LL, v12, 28LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 5512), v13);
    v14 = *(_QWORD *)(v6 + 64);
    USBPORT_AssertSig(v14);
    if ( !*(_DWORD *)(v14 + 7136)
      && *(_DWORD *)(v7 + 1692) == 1
      && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
    {
      DbgPrint("USBPORT: Hard Hang Averted: RtpmState %d\n", *(_DWORD *)(v7 + 6988));
    }
    else
    {
      USBPORT_ResumeUsbController(v6);
    }
  }
  else
  {
    USBPORT_SetHcFdoPowerState(v6, 0LL, v12, 20LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 5512), v13);
  }
  *(_DWORD *)(v7 + 1692) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  PoStartNextPowerIrp(a2);
  USBPORT_Core_IoCompleteIrp(v15, a2, a3, 0LL, 0LL);
  return 0LL;
}
