/*
 * XREFs of PdoIdleCancelComplete @ 0x1C000C280
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003DB0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00063F0 (WPP_RECORDER_SF_qq.c)
 *     AllocateWorker @ 0x1C000C3B0 (AllocateWorker.c)
 */

void __fastcall PdoIdleCancelComplete(char *Csq, PIRP Irp)
{
  void (__fastcall *v2)(_IO_CSQ *, _IRP *); // rbp
  char *v3; // rbx
  _QWORD *PoolWithTag; // rax
  void *v6; // rsi

  v2 = (void (__fastcall *)(_IO_CSQ *, _IRP *))*((_QWORD *)Csq + 14);
  v3 = Csq - 120;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(
      *((_QWORD *)v3 + 49),
      4u,
      7u,
      0xBu,
      (__int64)&WPP_44b7a4f7968238013b0b3c05e98180a8_Traceguids,
      *((_QWORD *)v3 + 28),
      Irp);
  if ( v3[301] )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x18uLL, 0x43627355u);
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      *((_DWORD *)PoolWithTag + 3) = 0;
      PoolWithTag[2] = Irp;
      *PoolWithTag = v3;
      *((_DWORD *)PoolWithTag + 2) = -1073741536;
      if ( (int)AllocateWorker(v2, &PdoIdleCancelCompleteWorker, PoolWithTag) >= 0 )
        return;
      ExFreePoolWithTag(v6, 0x43627355u);
    }
  }
  Irp->IoStatus.Status = -1073741536;
  IofCompleteRequest(Irp, 0);
  UsbcReleaseRemoveLock((__int64)v2, (__int64)Irp);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)((char *)v2 + 200), Irp, 0x20u);
}
