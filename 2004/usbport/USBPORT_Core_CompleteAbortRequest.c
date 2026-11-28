/*
 * XREFs of USBPORT_Core_CompleteAbortRequest @ 0x1C0007334
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x1C0004F74 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0011C20 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C00374D0 (USBPORT_AxCsqCompleteCanceledIrp.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000AF54 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000BF10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C000C110 (USBPORT_SetUSBDError.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C000D804 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000D978 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013710 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0014844 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_ClearMiniDumpData @ 0x1C0038C1C (USBPORT_ClearMiniDumpData.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0038DF0 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall USBPORT_Core_CompleteAbortRequest(_QWORD *Object, _QWORD *BugCheckParameter2, int a3)
{
  ULONG_PTR v3; // r12
  __int64 v5; // r14
  _IRP *v7; // rbp
  ULONG_PTR v8; // rax
  __int64 v9; // r8
  ULONG_PTR v10; // r15
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  struct _KEVENT *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 IoRequestFromObject; // rax
  __int64 v23; // r8
  void *v24; // r14
  __int64 v25; // rdx
  KIRQL v26; // bl
  int v27; // [rsp+20h] [rbp-68h]

  v3 = Object[8];
  v5 = a3;
  v7 = 0LL;
  USBPORT_AssertSig(v3);
  USBPORT_AssertSig((ULONG_PTR)BugCheckParameter2);
  v8 = USBPORT_EndpointFromHandle(BugCheckParameter2[15]);
  v9 = Object[8];
  v10 = v8;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v11 = 862085475;
    *(_QWORD *)(v11 + 8) = v8;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = BugCheckParameter2;
  }
  USBPORT_AssertSig(v8);
  if ( BugCheckParameter2[10] )
  {
    v17 = Object[8];
    v7 = (_IRP *)BugCheckParameter2[10];
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 811753827;
      *(_QWORD *)(v18 + 8) = v5;
      *(_QWORD *)(v18 + 16) = v7;
      *(_QWORD *)(v18 + 24) = BugCheckParameter2;
    }
    v7->IoStatus.Status = v5;
    v7->IoStatus.Information = 0LL;
  }
  v12 = BugCheckParameter2 + 9;
  if ( BugCheckParameter2[9] )
  {
    v19 = Object[8];
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 828531043;
      *(_QWORD *)(v20 + 8) = v5;
      *(_QWORD *)(v20 + 16) = v7;
      *(_QWORD *)(v20 + 24) = BugCheckParameter2;
    }
    USBPORT_SetUSBDError(*v12, ((int)v5 >> 31) & 0xC0007000);
    USBPORT_EtwWriteHcDeviceEndpointData3(
      Object,
      BugCheckParameter2[11],
      v10,
      &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ABORT_PIPE,
      0LL,
      v21);
  }
  v13 = BugCheckParameter2[11];
  if ( v13 )
  {
    LOBYTE(v27) = 1;
    USBPORT_DereferenceDeviceHandle(Object, v13, *v12, 1415737941LL, v27);
  }
  v14 = (struct _KEVENT *)BugCheckParameter2[12];
  if ( v14 )
  {
    v15 = Object[8];
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v16 = 845308259;
      *(_QWORD *)(v16 + 8) = 0LL;
      *(_QWORD *)(v16 + 16) = 0LL;
      *(_QWORD *)(v16 + 24) = BugCheckParameter2;
      v14 = (struct _KEVENT *)BugCheckParameter2[12];
    }
    KeSetEvent(v14, 0, 0);
    BugCheckParameter2[12] = 0LL;
  }
  USBPORT_DereferenceEndpoint(Object, BugCheckParameter2[15]);
  if ( v7 )
  {
    IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(v3 + 1040), v7);
    v23 = Object[8];
    v24 = (void *)IoRequestFromObject;
    if ( *(_QWORD *)(v23 + 40) )
    {
      v25 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v25 = 878862691;
      *(_QWORD *)(v25 + 8) = 0LL;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = IoRequestFromObject;
    }
    USBPORT_SetMiniDumpData(Object);
    v26 = KfRaiseIrql(2u);
    IofCompleteRequest(v7, 0);
    KeLowerIrql(v26);
    USBPORT_ClearMiniDumpData(Object);
    USBPORT_Core_FreeIoRequest(v24);
  }
  ExFreePoolWithTag(BugCheckParameter2, 0x70627375u);
}
