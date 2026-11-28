/*
 * XREFs of PdoInvokeIdleCallbackWorker @ 0x1C002B220
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003DB0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00063F0 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F050 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PdoInvokeIdleCallbackWorker(PDEVICE_OBJECT DeviceObject, _IRP *Context)
{
  _LIST_ENTRY *Flink; // rbp
  __int64 Blink; // rsi
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // rdi

  Flink = Context->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
  Context->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
  Blink = (__int64)Flink[14].Blink;
  Parameters = Context->Tail.Overlay.CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(Blink + 1368),
      4u,
      7u,
      0x44u,
      (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
      Parameters,
      *(_QWORD *)&Parameters->NamedPipeType);
  (*(void (__fastcall **)(_QWORD))&Parameters->NamedPipeType)(*(_QWORD *)&Parameters->CompletionMode);
  IoCsqInsertIrp((PIO_CSQ)&Flink[7].Blink, Context, 0LL);
  UsbcReleaseRemoveLock(Blink, (__int64)PdoInvokeIdleCallbackWorker);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Blink + 200), PdoInvokeIdleCallbackWorker, 0x20u);
}
