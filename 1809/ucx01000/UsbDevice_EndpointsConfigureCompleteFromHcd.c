/*
 * XREFs of UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C000A0FC
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0005490 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002A14 (WPP_RECORDER_SF_qd.c)
 *     UsbDevice_AddEventForEndpoints @ 0x1C000C13C (UsbDevice_AddEventForEndpoints.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_EndpointsConfigureCompleteFromHcd(PIRP Irp, __int64 a2)
{
  unsigned int v2; // ebx
  PIRP v4; // rsi
  __int64 v5; // r13
  unsigned int v6; // r15d
  __int64 v7; // rsi
  __int64 v8; // rbp
  KSPIN_LOCK *v9; // r12
  KIRQL v10; // al
  __int64 v11; // rcx
  _IRP *v12; // r14
  __int64 v13; // rbx
  __int64 v14; // rbx
  unsigned int v15; // ecx
  unsigned int v16; // r14d
  __int64 v17; // r15
  unsigned int *v18; // rbp
  unsigned int v19; // edx
  __int64 v20; // rax
  int Status; // [rsp+30h] [rbp-48h]

  v2 = 0;
  v4 = Irp;
  if ( Irp->IoStatus.Status < 0 )
  {
    Status = Irp->IoStatus.Status;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x29u,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      Irp,
      Status);
LABEL_3:
    IofCompleteRequest(v4, 0);
    return;
  }
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 16),
         off_1C00220C0);
  if ( *(_DWORD *)(a2 + 40) )
  {
    v6 = 0;
    v7 = *(_QWORD *)(a2 + 48);
    do
    {
      v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             *(_QWORD *)(v7 + 8LL * v6),
             off_1C0022348);
      v9 = (KSPIN_LOCK *)(v8 + 768);
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 768));
      v11 = *(_QWORD *)(v8 + 792);
      *(_BYTE *)(v8 + 776) = v10;
      *(_BYTE *)(v8 + 777) = 0;
      if ( v11 && _InterlockedExchange64((volatile __int64 *)(v11 + 104), 0LL) )
      {
        v12 = *(_IRP **)(v8 + 792);
        v13 = *(_QWORD *)(v8 + 800);
        *(_QWORD *)(v8 + 792) = 0LL;
        *(_QWORD *)(v8 + 800) = 0LL;
        v12->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
        KeReleaseSpinLock(v9, *(_BYTE *)(v8 + 776));
        v14 = v13 + 80;
        if ( (_FILE_OBJECT *)v14 == v12->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(v14 - 68) = -1412628480;
        *(_DWORD *)(v14 + 4) = 0;
        v2 = 0;
        v12->IoStatus.Status = 0;
        v12->IoStatus.Information = 0LL;
        IofCompleteRequest(v12, 0);
        *(_BYTE *)(v8 + 776) = KeAcquireSpinLockRaiseToDpc(v9);
      }
      KeReleaseSpinLock(v9, *(_BYTE *)(v8 + 776));
      ++v6;
    }
    while ( v6 < *(_DWORD *)(a2 + 40) );
    v4 = Irp;
  }
  v15 = *(_DWORD *)(a2 + 24);
  if ( !v15 )
  {
    v4->IoStatus.Status = 0;
    v4->IoStatus.Information = 0LL;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        5u,
        0x2Au,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        v4);
    goto LABEL_3;
  }
  v16 = 0;
  v17 = *(_QWORD *)(a2 + 32);
  v18 = *(unsigned int **)(a2 + 88);
  if ( *(_DWORD *)(a2 + 84) )
  {
    v19 = *(_DWORD *)(a2 + 24);
    do
    {
      if ( v19 )
      {
        do
        {
          v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  *(_QWORD *)(v17 + 8LL * v2),
                  off_1C0022348);
          if ( *(unsigned __int8 *)(v20 + 758) == *((_WORD *)v18 + 2) )
            *(_BYTE *)(v20 + 777) = 1;
          v15 = *(_DWORD *)(a2 + 24);
          ++v2;
        }
        while ( v2 < v15 );
      }
      ++v16;
      v18 = (unsigned int *)((char *)v18 + *v18);
      v19 = v15;
      v2 = 0;
    }
    while ( v16 < *(_DWORD *)(a2 + 84) );
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x2Bu,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      v4);
  *(_QWORD *)(v5 + 384) = v4;
  *(_QWORD *)(v5 + 368) = UsbDevice_CompleteEndpointsConfigure;
  *(_DWORD *)(v5 + 376) = *(_DWORD *)(a2 + 24);
  UsbDevice_AddEventForEndpoints(*(_QWORD *)(a2 + 32), *(unsigned int *)(a2 + 24), 3957522560LL);
}
