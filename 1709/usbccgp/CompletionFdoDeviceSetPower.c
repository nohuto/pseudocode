/*
 * XREFs of CompletionFdoDeviceSetPower @ 0x1C0003300
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     GetD3ColdLastTransitionStatus @ 0x1C00056B0 (GetD3ColdLastTransitionStatus.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall CompletionFdoDeviceSetPower(PDEVICE_OBJECT DeviceObject, PIRP Irp, char *Context)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PIRP v5; // rbx
  _DEVICE_OBJECT *v6; // rcx
  char *v7; // rax
  char *v8; // rcx
  char *v10; // rdx
  char **v11; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v5 = Irp;
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
  {
    if ( Context[441] )
      GetD3ColdLastTransitionStatus(Context);
    LOBYTE(Irp) = 2;
    if ( v5->IoStatus.Status < 0 )
    {
      WPP_RECORDER_SF_d(
        *((_QWORD *)Context + 171),
        (_DWORD)Irp,
        3,
        14,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
        v5->IoStatus.Status);
    }
    else
    {
      WPP_RECORDER_SF_(
        *((_QWORD *)Context + 171),
        (_DWORD)Irp,
        3,
        13,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
      v6 = (_DEVICE_OBJECT *)*((_QWORD *)Context + 4);
      *((_DWORD *)Context + 1) = 1;
      PoSetPowerState(v6, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
    }
  }
  PoStartNextPowerIrp(v5);
  if ( v5->PendingReturned )
    v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 31, &LockHandle);
  v7 = (char *)*((_QWORD *)Context + 29);
  if ( v7 != Context + 232 )
  {
    while ( 1 )
    {
      v8 = v7 - 8;
      if ( *((PIRP *)v7 + 3) == v5 )
        break;
      v7 = *(char **)v7;
      if ( v7 == Context + 232 )
        goto LABEL_12;
    }
    v10 = *(char **)v7;
    if ( *(char **)(*(_QWORD *)v7 + 8LL) != v7 || (v11 = (char **)*((_QWORD *)v8 + 2), *v11 != v7) )
      __fastfail(3u);
    *v11 = v10;
    *((_QWORD *)v10 + 1) = v11;
    ExFreePoolWithTag(v8, 0x43627355u);
  }
LABEL_12:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v5, 0x20u);
  return 0LL;
}
