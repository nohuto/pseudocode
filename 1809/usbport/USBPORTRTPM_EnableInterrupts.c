/*
 * XREFs of USBPORTRTPM_EnableInterrupts @ 0x1C0042CCC
 * Callers:
 *     USBPORTRTPM_ReInitializingController @ 0x1C0043E20 (USBPORTRTPM_ReInitializingController.c)
 *     USBPORTRTPM_ReInitializingControllerOnWake @ 0x1C0043E60 (USBPORTRTPM_ReInitializingControllerOnWake.c)
 * Callees:
 *     USBPORT_ResumeDM_Timer @ 0x1C000551C (USBPORT_ResumeDM_Timer.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_MpInterrupts @ 0x1C00191B0 (USBPORT_MpInterrupts.c)
 */

__int64 __fastcall USBPORTRTPM_EnableInterrupts(__int64 a1)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // al
  __int64 v4; // r8
  __int64 v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) &= ~2u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v3);
  USBPORT_ResumeDM_Timer(a1);
  if ( (*(_DWORD *)(v1 + 1328) & 1) != 0 )
  {
    v7[0] = 0LL;
    v7[1] = *(_QWORD *)(v1 + 1888);
    LODWORD(v7[0]) = 1;
    IoReportInterruptActive(v7);
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 1229288562;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  USBPORT_MpInterrupts(a1, 1);
  return 2009LL;
}
