/*
 * XREFs of AllocateResourcesForFunctionSuspend @ 0x1C0029DBC
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1C0025030 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbAllocate @ 0x1C0009460 (USBD_UrbAllocate.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 */

__int64 __fastcall AllocateResourcesForFunctionSuspend(__int64 a1, __int64 a2)
{
  PVOID PoolWithTag; // rax
  int v5; // edx
  PVOID v6; // rbx
  _DEVICE_OBJECT *v7; // rcx
  PIO_WORKITEM WorkItem; // rax
  int v9; // r9d
  PIRP Irp; // rax
  int v11; // edx
  int v12; // r9d
  __int64 v13; // rcx
  PIO_WORKITEM v14; // rax
  PIRP v15; // rax
  int v16; // edx
  NTSTATUS v17; // esi
  __int64 result; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x68uLL, 0x43627355u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 61;
      goto LABEL_23;
    }
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, 0x68uLL);
  v7 = *(_DEVICE_OBJECT **)(a2 + 224);
  *(_QWORD *)(a2 + 384) = v6;
  WorkItem = IoAllocateWorkItem(v7);
  *((_QWORD *)v6 + 1) = WorkItem;
  if ( !WorkItem )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 62;
LABEL_23:
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v5, 8, v9, (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  *((_QWORD *)v6 + 5) = Irp;
  if ( !Irp )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 3221225626LL;
    v12 = 63;
    goto LABEL_8;
  }
  v14 = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a2 + 224));
  *((_QWORD *)v6 + 10) = v14;
  if ( !v14 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 3221225626LL;
    v13 = *(_QWORD *)(a1 + 1368);
    v12 = 64;
LABEL_12:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(v13, v11, 8, v12, (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids, 154);
    return 3221225626LL;
  }
  v15 = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  *((_QWORD *)v6 + 9) = v15;
  if ( !v15 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return 3221225626LL;
    v12 = 65;
LABEL_8:
    v13 = *(_QWORD *)(a2 + 392);
    goto LABEL_12;
  }
  v17 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1344), (PURB *)v6 + 8);
  if ( v17 >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)v6);
    *((_WORD *)v6 + 29) = 0;
    result = 0LL;
    *((_BYTE *)v6 + 56) = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v16,
        8,
        66,
        (__int64)&WPP_b3d6208d3d963e0ad168e3fe94fd70bc_Traceguids,
        v17);
    }
    return (unsigned int)v17;
  }
  return result;
}
