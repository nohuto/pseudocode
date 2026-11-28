/*
 * XREFs of USBPORT_GetBusContext @ 0x1C002081C
 * Callers:
 *     USBPORT_GetBusInterfaceHubSS @ 0x1C001FCF8 (USBPORT_GetBusInterfaceHubSS.c)
 *     USBPORT_GetBusInterfaceHub @ 0x1C001FE0C (USBPORT_GetBusInterfaceHub.c)
 *     USBPORT_GetBusMiniDumpInterface @ 0x1C0020194 (USBPORT_GetBusMiniDumpInterface.c)
 *     USBPORT_GetBusForwardProgressInterface @ 0x1C002027C (USBPORT_GetBusForwardProgressInterface.c)
 *     USBPORT_GetBusInterfaceUSBDI @ 0x1C0020598 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORTBUSIF_GetDeviceBusContext @ 0x1C0035B40 (USBPORTBUSIF_GetDeviceBusContext.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C0018590 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_BusContextEvent @ 0x1C00209A8 (USBPORT_BusContextEvent.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 */

__int64 __fastcall USBPORT_GetBusContext(_QWORD *a1, __int64 a2, int *a3)
{
  ULONG_PTR v3; // r12
  _QWORD *v7; // rdi
  ULONG_PTR v8; // rbx
  KSPIN_LOCK *v9; // rsi
  KIRQL v10; // bp
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx
  unsigned int v14; // esi
  __int64 result; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r9

  v3 = *(_QWORD *)(a2 + 64);
  v7 = 0LL;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F445052u);
  v8 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 64LL);
  USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = (KSPIN_LOCK *)(v8 + 1312);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1312));
  USBPORT_AssertSig((ULONG_PTR)a3, *a3, 0x48766544u);
  v11 = (_QWORD *)(v8 + 1296);
  v12 = *(_QWORD **)(v8 + 1296);
  v13 = 0LL;
  if ( v12 != v11 )
  {
    while ( 1 )
    {
      v7 = v12 - 4;
      if ( *((_DWORD *)v12 - 8) != 1131640130 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v12 - 4), 0x43737542uLL, 0LL);
      v13 = v12 - 4;
      if ( a3 == (int *)v7[8] )
        break;
      v12 = (_QWORD *)*v12;
      v7 = 0LL;
      if ( v12 == v11 )
      {
        v13 = 0LL;
        break;
      }
    }
  }
  KeReleaseSpinLock(v9, v10);
  if ( !v13 )
  {
    v7 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x48uLL, 0x70627375u);
    v17 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v14 = -1073741670;
      goto LABEL_8;
    }
    memset(PoolWithTag, 0, 0x48uLL);
    *(_DWORD *)v17 = 1131640130;
    v17[6] = a2;
    v18 = *(_QWORD *)(v3 + 16);
    v7 = v17;
    v17[7] = v18;
    *((_DWORD *)v17 + 1) = 0;
    v14 = USBPORT_NeoReferenceDeviceHandle(v18, (ULONG_PTR)a3, (__int64)v17, v19, 0x54437362u, 0);
    if ( (v14 & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(v17, 0x70627375u);
      v7 = 0LL;
      goto LABEL_8;
    }
    v17[8] = a3;
    USBPORT_BusContextEvent((ULONG_PTR)v17);
  }
  v14 = 0;
LABEL_8:
  result = v14;
  *a1 = v7;
  return result;
}
