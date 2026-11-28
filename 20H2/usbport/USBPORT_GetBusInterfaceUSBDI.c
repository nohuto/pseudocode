/*
 * XREFs of USBPORT_GetBusInterfaceUSBDI @ 0x1C0020000
 * Callers:
 *     USBPORT_GetBusInterface @ 0x1C001FDEC (USBPORT_GetBusInterface.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000BF10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C0018660 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_GetBusContext @ 0x1C002027C (USBPORT_GetBusContext.c)
 *     USBPORT_BusContextEvent @ 0x1C002040C (USBPORT_BusContextEvent.c)
 */

__int64 __fastcall USBPORT_GetBusInterfaceUSBDI(__int64 a1, __int64 a2, struct _KEVENT *a3, __int64 a4)
{
  ULONG_PTR v4; // rsi
  __int64 v9; // r8
  char valid; // bp
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r12
  __int64 v17; // rcx
  int BusContext; // r15d
  __int64 v19; // rdx
  signed __int32 v20; // eax
  int *v21; // r15
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v28; // [rsp+20h] [rbp-48h]
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 64);
  BugCheckParameter2 = 0LL;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F445052u);
  if ( a3 )
  {
    valid = USBPORT_NeoValidDeviceHandle(a1, (__int64)a3, v9, a4, v28, 1430864455, 0);
    if ( !valid )
      return 3221225485LL;
  }
  else
  {
    a3 = *(struct _KEVENT **)(v4 + 1024);
    valid = 0;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 828990055;
    *(_QWORD *)(v12 + 8) = a1;
    *(_QWORD *)(v12 + 16) = a3;
    *(_QWORD *)(v12 + 24) = a4;
  }
  USBPORT_AssertSig((ULONG_PTR)a3, a3->Header.LockNV, 0x48766544u);
  v13 = *(_QWORD *)(a4 + 184);
  v14 = *(_QWORD *)(a1 + 64);
  v15 = *(unsigned __int16 *)(v13 + 16);
  v16 = *(unsigned __int16 *)(v13 + 18);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v17 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v17 = 845767271;
    *(_QWORD *)(v17 + 8) = a1;
    *(_QWORD *)(v17 + 16) = v15;
    *(_QWORD *)(v17 + 24) = v16;
  }
  BusContext = USBPORT_GetBusContext(&BugCheckParameter2, a2, a3);
  if ( BusContext < 0 )
  {
    if ( valid )
      USBPORT_DereferenceDeviceHandle(a1, a3, a4, 0x55494247u, 0);
    return (unsigned int)BusContext;
  }
  else
  {
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = _InterlockedDecrement((volatile signed __int32 *)(v19 + 24));
      v21 = (int *)BugCheckParameter2;
      v22 = *(_QWORD *)(v19 + 40) + 32LL * ((unsigned int)v20 & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v22 = 862544487;
      *(_QWORD *)(v22 + 8) = a1;
      *(_QWORD *)(v22 + 16) = v21;
      *(_QWORD *)(v22 + 24) = 0LL;
    }
    else
    {
      v21 = (int *)BugCheckParameter2;
    }
    USBPORT_AssertSig((ULONG_PTR)v21, *v21, 0x43737542u);
    v23 = *(_QWORD *)(v13 + 24);
    *(_QWORD *)(v23 + 16) = USBPORTBUSIF_UsbdBusInterfaceReference;
    *(_QWORD *)(v23 + 24) = USBPORTBUSIF_UsbdBusInterfaceDereference;
    *(_QWORD *)(v23 + 32) = USBPORTBUSIF_UsbdBusGetUSBDIVersion;
    *(_QWORD *)(v23 + 40) = USBPORTBUSIF_UsbdBusQueryBusTime;
    *(_QWORD *)(v23 + 48) = USBPORTBUSIF_CreateUsbDevice;
    *(_QWORD *)(v23 + 56) = USBPORTBUSIF_UsbdBusQueryBusInformation;
    *(_QWORD *)(v23 + 8) = v21;
    *(_DWORD *)v23 = 64;
    if ( (_WORD)v16 )
    {
      v24 = *(_QWORD *)(v13 + 24);
      *(_QWORD *)(v24 + 64) = USBPORTBUSIF_UsbdIsDeviceHighSpeed;
      *(_DWORD *)v24 = 65608;
    }
    if ( (unsigned __int16)v16 >= 2u )
    {
      v25 = *(_QWORD *)(v13 + 24);
      *(_QWORD *)(v25 + 72) = DriverEntry;
      *(_DWORD *)v25 = 131152;
    }
    if ( (unsigned __int16)v16 >= 3u )
    {
      v26 = *(_QWORD *)(v13 + 24);
      *(_QWORD *)(v26 + 80) = USBPORTBUSIF_UsbdBusQueryBusTimeEx;
      *(_QWORD *)(v26 + 88) = USBPORTBUSIF_UsbdQueryControllerType;
      *(_DWORD *)v26 = 196704;
    }
    USBPORT_BusContextEvent((ULONG_PTR)v21);
    if ( valid )
      USBPORT_DereferenceDeviceHandle(a1, a3, a4, 0x55494247u, 0);
    return 0LL;
  }
}
