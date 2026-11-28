/*
 * XREFs of USBPORT_NeoValidDeviceHandle @ 0x1C0018660
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0005F5C (USBPORT_CloneDevice.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0006E90 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_GetBusInterfaceUSBDI @ 0x1C0020000 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C0020DF0 (USBPORTBUSIF_BusQueryDeviceInformation.c)
 *     USBPORTBUSIF_GetDevicePerformanceInfo @ 0x1C0034F60 (USBPORTBUSIF_GetDevicePerformanceInfo.c)
 *     USBPORT_RefValidDeviceHandle @ 0x1C003D180 (USBPORT_RefValidDeviceHandle.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

char __fastcall USBPORT_NeoValidDeviceHandle(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7)
{
  ULONG_PTR v7; // rdi
  __int64 v11; // rsi
  KIRQL v12; // al
  __int64 v13; // r8
  KIRQL v14; // r12
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  char *PoolWithTag; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx

  v7 = *(_QWORD *)(a1 + 64);
  v11 = 0LL;
  USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F444648u);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4672));
  v13 = *(_QWORD *)(a1 + 64);
  v14 = v12;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v15 = 1046768758;
    *(_QWORD *)(v15 + 8) = a2;
    *(_QWORD *)(v15 + 16) = 4LL;
    *(_QWORD *)(v15 + 24) = a4;
  }
  v16 = *(_QWORD **)(v7 + 4640);
  while ( v16 != (_QWORD *)(v7 + 4640) && a2 )
  {
    v17 = v16 - 20;
    v16 = (_QWORD *)*v16;
    if ( v17 == (_QWORD *)a2 )
    {
      v11 = a2;
      if ( (*(_DWORD *)(a2 + 20) & 4) != 0 )
      {
        if ( a4 )
        {
          if ( a7 )
            _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
          PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
          if ( PoolWithTag )
          {
            *(_OWORD *)PoolWithTag = 0LL;
            *((_OWORD *)PoolWithTag + 1) = 0LL;
            *((_OWORD *)PoolWithTag + 2) = 0LL;
            *((_QWORD *)PoolWithTag + 6) = 0LL;
            *((_QWORD *)PoolWithTag + 1) = a2;
            *(_DWORD *)PoolWithTag = 1383490884;
            *((_QWORD *)PoolWithTag + 2) = a4;
            *((_DWORD *)PoolWithTag + 1) = a6;
            PoolWithTag[48] = a7;
            v19 = PoolWithTag + 32;
            v20 = *(_QWORD **)(a2 + 224);
            if ( *v20 != a2 + 216 )
              __fastfail(3u);
            *v19 = a2 + 216;
            v19[1] = v20;
            *v20 = v19;
            *(_QWORD *)(a2 + 224) = v19;
          }
          else
          {
            ++*(_DWORD *)(a2 + 232);
          }
        }
      }
      else
      {
        v11 = 0LL;
      }
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v14);
  if ( v11 )
    return 1;
  v22 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v22 + 40) )
  {
    v23 = *(_QWORD *)(v22 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
    *(_QWORD *)(v23 + 16) = 0LL;
    *(_QWORD *)(v23 + 24) = 0LL;
    *(_DWORD *)v23 = 560229494;
    *(_QWORD *)(v23 + 8) = a2;
  }
  return 0;
}
