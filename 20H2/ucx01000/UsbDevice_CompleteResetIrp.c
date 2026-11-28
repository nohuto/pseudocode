/*
 * XREFs of UsbDevice_CompleteResetIrp @ 0x1C00118A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 */

void __fastcall UsbDevice_CompleteResetIrp(__int64 a1)
{
  KIRQL v2; // al
  _IRP *v3; // rdi

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL));
  if ( *(_BYTE *)(a1 + 400) == 1 && !*(_BYTE *)(a1 + 399) )
    *(_BYTE *)(a1 + 399) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 488LL), v2);
  v3 = *(_IRP **)(a1 + 384);
  *(_QWORD *)(a1 + 384) = 0LL;
  v3->IoStatus.Status = 0;
  v3->IoStatus.Information = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x24u,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      v3);
  IofCompleteRequest(v3, 0);
}
