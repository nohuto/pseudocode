/*
 * XREFs of UsbDevice_CompleteResetIrp @ 0x1C00098D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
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
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x24u,
      (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
      v3);
  IofCompleteRequest(v3, 0);
}
