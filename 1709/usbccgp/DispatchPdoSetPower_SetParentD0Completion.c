/*
 * XREFs of DispatchPdoSetPower_SetParentD0Completion @ 0x1C00058A0
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0002FF0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0005400 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000BDAC (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 */

void __fastcall DispatchPdoSetPower_SetParentD0Completion(char *PeekContext, _IRP *Tag, int a3)
{
  __int64 v3; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  _DEVICE_OBJECT *v7; // rcx
  __int64 v8; // r14
  PIRP v9; // rax
  _IRP *v10; // rbp
  PVOID *v11; // rax
  PVOID *v12; // rcx
  PVOID *v13; // rdx
  PVOID **v14; // r8
  __int64 v15; // [rsp+30h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  v3 = *((_QWORD *)PeekContext + 29);
  CurrentStackLocation = Tag->Tail.Overlay.CurrentStackLocation;
  if ( a3 < 0 )
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(v3 + 1368),
      4u,
      3u,
      0x3Eu,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      *((_QWORD *)PeekContext + 28),
      Tag);
  v7 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
  *((_DWORD *)PeekContext + 4) = 1;
  PoSetPowerState(v7, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
  v8 = *((_QWORD *)PeekContext + 29);
  v9 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 120), PeekContext);
  v10 = v9;
  if ( v9 )
  {
    v9->IoStatus.Status = 0;
    LODWORD(v15) = 0;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v8 + 1368),
      4u,
      7u,
      0x21u,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      v9,
      v15);
    IofCompleteRequest(v10, 0);
    UsbcReleaseRemoveLock(v8, (__int64)v10);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 200), v10, 0x20u);
  }
  if ( *(_BYTE *)(v3 + 1362) )
  {
    LockSendSetFeatureControlRequestForFunctionSuspend(v3, PeekContext, Tag, 2LL);
  }
  else
  {
    PoStartNextPowerIrp(Tag);
    Tag->IoStatus.Status = 0;
    IofCompleteRequest(Tag, 0);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &LockHandle);
    v11 = *(PVOID **)(v3 + 232);
    if ( v11 != (PVOID *)(v3 + 232) )
    {
      while ( 1 )
      {
        v12 = v11 - 1;
        if ( v11[3] == Tag )
          break;
        v11 = (PVOID *)*v11;
        if ( v11 == (PVOID *)(v3 + 232) )
          goto LABEL_10;
      }
      v13 = (PVOID *)*v11;
      if ( *((PVOID **)*v11 + 1) != v11 || (v14 = (PVOID **)v12[2], *v14 != v11) )
        __fastfail(3u);
      *v14 = v13;
      v13[1] = v14;
      ExFreePoolWithTag(v12, 0x43627355u);
    }
LABEL_10:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), Tag, 0x20u);
  }
}
