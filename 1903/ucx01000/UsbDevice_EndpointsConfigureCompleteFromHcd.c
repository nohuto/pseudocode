/*
 * XREFs of UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C000AB2C
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0005A70 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     UsbDevice_AddEventForEndpoints @ 0x1C000CE5C (UsbDevice_AddEventForEndpoints.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_EndpointsConfigureCompleteFromHcd(PIRP Irp, __int64 a2)
{
  PIRP v2; // rsi
  unsigned int v3; // ebx
  int Status; // ecx
  __int64 v6; // r13
  unsigned int v7; // r15d
  __int64 v8; // rsi
  __int64 v9; // rbp
  KSPIN_LOCK *v10; // r12
  KIRQL v11; // al
  __int64 v12; // rcx
  _IRP *v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rbx
  unsigned int v16; // ecx
  unsigned int v17; // r14d
  __int64 v18; // r15
  unsigned int *v19; // rbp
  unsigned int v20; // edx
  __int64 v21; // rax

  v2 = Irp;
  v3 = 0;
  Status = Irp->IoStatus.Status;
  if ( Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x29u,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        v2,
        Status);
LABEL_17:
    IofCompleteRequest(v2, 0);
    return;
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 16),
         off_1C00240C0);
  if ( *(_DWORD *)(a2 + 40) )
  {
    v7 = 0;
    v8 = *(_QWORD *)(a2 + 48);
    do
    {
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *(_QWORD *)(v8 + 8LL * v7),
             off_1C0024348);
      v10 = (KSPIN_LOCK *)(v9 + 768);
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 768));
      v12 = *(_QWORD *)(v9 + 792);
      *(_BYTE *)(v9 + 776) = v11;
      *(_BYTE *)(v9 + 777) = 0;
      if ( v12 && _InterlockedExchange64((volatile __int64 *)(v12 + 104), 0LL) )
      {
        v13 = *(_IRP **)(v9 + 792);
        v14 = *(_QWORD *)(v9 + 800);
        *(_QWORD *)(v9 + 792) = 0LL;
        *(_QWORD *)(v9 + 800) = 0LL;
        v13->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
        KeReleaseSpinLock(v10, *(_BYTE *)(v9 + 776));
        v15 = v14 + 80;
        if ( (_FILE_OBJECT *)v15 == v13->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(v15 - 68) = -1412628480;
        *(_DWORD *)(v15 + 4) = 0;
        v3 = 0;
        v13->IoStatus.Status = 0;
        v13->IoStatus.Information = 0LL;
        IofCompleteRequest(v13, 0);
        *(_BYTE *)(v9 + 776) = KeAcquireSpinLockRaiseToDpc(v10);
      }
      KeReleaseSpinLock(v10, *(_BYTE *)(v9 + 776));
      ++v7;
    }
    while ( v7 < *(_DWORD *)(a2 + 40) );
    v2 = Irp;
  }
  v16 = *(_DWORD *)(a2 + 24);
  if ( !v16 )
  {
    v2->IoStatus.Status = 0;
    v2->IoStatus.Information = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        5u,
        0x2Au,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        v2);
    goto LABEL_17;
  }
  v17 = 0;
  v18 = *(_QWORD *)(a2 + 32);
  v19 = *(unsigned int **)(a2 + 88);
  if ( *(_DWORD *)(a2 + 84) )
  {
    v20 = *(_DWORD *)(a2 + 24);
    do
    {
      if ( v20 )
      {
        do
        {
          v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  *(_QWORD *)(v18 + 8LL * v3),
                  off_1C0024348);
          if ( *(unsigned __int8 *)(v21 + 758) == *((_WORD *)v19 + 2) )
            *(_BYTE *)(v21 + 777) = 1;
          v16 = *(_DWORD *)(a2 + 24);
          ++v3;
        }
        while ( v3 < v16 );
      }
      ++v17;
      v19 = (unsigned int *)((char *)v19 + *v19);
      v20 = v16;
      v3 = 0;
    }
    while ( v17 < *(_DWORD *)(a2 + 84) );
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x2Bu,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      v2);
  *(_QWORD *)(v6 + 384) = v2;
  *(_QWORD *)(v6 + 368) = UsbDevice_CompleteEndpointsConfigure;
  *(_DWORD *)(v6 + 376) = *(_DWORD *)(a2 + 24);
  UsbDevice_AddEventForEndpoints(*(_QWORD *)(a2 + 32), *(unsigned int *)(a2 + 24), 3957522560LL);
}
