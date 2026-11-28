/*
 * XREFs of USBPORT_BusContextEvent @ 0x1C00209F8
 * Callers:
 *     USBPORT_GetBusInterfaceHubSS @ 0x1C001FD48 (USBPORT_GetBusInterfaceHubSS.c)
 *     USBPORTBUSIF_UsbdBusInterfaceDereference @ 0x1C001FE40 (USBPORTBUSIF_UsbdBusInterfaceDereference.c)
 *     USBPORT_GetBusInterfaceHub @ 0x1C001FE5C (USBPORT_GetBusInterfaceHub.c)
 *     USBPORT_GetBusMiniDumpInterface @ 0x1C00201E4 (USBPORT_GetBusMiniDumpInterface.c)
 *     USBPORT_GetBusForwardProgressInterface @ 0x1C00202CC (USBPORT_GetBusForwardProgressInterface.c)
 *     USBPORT_GetBusInterfaceUSBDI @ 0x1C00205E8 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORT_GetBusContext @ 0x1C002086C (USBPORT_GetBusContext.c)
 *     USBPORTBUSIF_GetDeviceBusContext @ 0x1C0035A80 (USBPORTBUSIF_GetDeviceBusContext.c)
 *     USBPORTBUSIF_UsbdBusInterfaceReference @ 0x1C0036490 (USBPORTBUSIF_UsbdBusInterfaceReference.c)
 *     USBPORT_ForwardProgressInterfaceDereference @ 0x1C0036910 (USBPORT_ForwardProgressInterfaceDereference.c)
 *     USBPORT_ForwardProgressInterfaceReference @ 0x1C0036930 (USBPORT_ForwardProgressInterfaceReference.c)
 *     USBPORT_HubBusInterfaceDereference @ 0x1C0036950 (USBPORT_HubBusInterfaceDereference.c)
 *     USBPORT_HubBusInterfaceReference @ 0x1C0036970 (USBPORT_HubBusInterfaceReference.c)
 *     USBPORT_HubSelectiveSuspendInterfaceDereference @ 0x1C0036990 (USBPORT_HubSelectiveSuspendInterfaceDereference.c)
 *     USBPORT_HubSelectiveSuspendInterfaceReference @ 0x1C00369B0 (USBPORT_HubSelectiveSuspendInterfaceReference.c)
 *     USBPORT_MiniDumpInterfaceDereference @ 0x1C0036AE0 (USBPORT_MiniDumpInterfaceDereference.c)
 *     USBPORT_MiniDumpInterfaceReference @ 0x1C0036B00 (USBPORT_MiniDumpInterfaceReference.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000BE30 (USBPORT_DereferenceDeviceHandle.c)
 */

void __fastcall USBPORT_BusContextEvent(ULONG_PTR BugCheckParameter2, int a2)
{
  __int64 v2; // rdi
  ULONG_PTR v4; // rbp
  KIRQL v5; // r15
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // eax
  struct _KEVENT *v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rbx

  v2 = a2;
  v4 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 56) + 64LL);
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x4F444648uLL, 0LL);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1312));
  v6 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 56) + 64LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_DWORD *)v7 = 1447392098;
    *(_QWORD *)(v7 + 16) = v2;
    *(_QWORD *)(v7 + 24) = BugCheckParameter2;
  }
  if ( *(_DWORD *)BugCheckParameter2 != 1131640130 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x43737542uLL, 0LL);
  if ( (_DWORD)v2 != 1 )
  {
    if ( (_DWORD)v2 == 2 )
      goto LABEL_19;
    if ( (_DWORD)v2 != 3 )
    {
      if ( (_DWORD)v2 == 4 )
        goto LABEL_19;
      if ( (_DWORD)v2 != 5 )
      {
        if ( (_DWORD)v2 == 7 )
          goto LABEL_19;
        if ( (_DWORD)v2 != 8 )
        {
          if ( (_DWORD)v2 != 9 )
          {
            if ( (_DWORD)v2 != 10 )
              goto LABEL_24;
            goto LABEL_14;
          }
LABEL_19:
          _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 8));
          switch ( (_DWORD)v2 )
          {
            case 2:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 12));
              break;
            case 4:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 16));
              break;
            case 7:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 20));
              break;
            default:
              _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 24));
              break;
          }
          goto LABEL_24;
        }
      }
    }
LABEL_14:
    v8 = _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 8));
    switch ( (_DWORD)v2 )
    {
      case 3:
        _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter2 + 12), 0xFFFFFFFF);
        break;
      case 5:
        _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter2 + 16), 0xFFFFFFFF);
        break;
      case 8:
        _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter2 + 20), 0xFFFFFFFF);
        break;
      default:
        _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter2 + 24), 0xFFFFFFFF);
        break;
    }
    if ( v8 <= 0 )
    {
      v9 = *(struct _KEVENT **)(BugCheckParameter2 + 64);
      *(_DWORD *)(BugCheckParameter2 + 4) = 3;
      if ( v9 )
      {
        USBPORT_DereferenceDeviceHandle(*(_QWORD *)(BugCheckParameter2 + 56), v9, BugCheckParameter2, 0x54437362u, 0);
        *(_QWORD *)(BugCheckParameter2 + 64) = 0LL;
      }
    }
    goto LABEL_24;
  }
  *(_DWORD *)(BugCheckParameter2 + 4) = 1;
  v10 = *(_QWORD **)(v4 + 1304);
  v11 = (_QWORD *)(BugCheckParameter2 + 32);
  if ( *v10 != v4 + 1296 )
    __fastfail(3u);
  *v11 = v4 + 1296;
  v11[1] = v10;
  *v10 = v11;
  *(_QWORD *)(v4 + 1304) = v11;
LABEL_24:
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1312), v5);
}
