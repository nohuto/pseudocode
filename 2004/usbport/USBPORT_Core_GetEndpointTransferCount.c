/*
 * XREFs of USBPORT_Core_GetEndpointTransferCount @ 0x1C0007100
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C00067A8 (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0006DCC (USBPORT_AbortAllTransfers.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0006E90 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C0007048 (USBPORT_DeviceHasQueuedTransfers.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000AE88 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C000AF00 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000AF54 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_Core_GetEndpointTransferCount(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r15
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rsi
  _QWORD *v9; // rsi
  __int64 v10; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rbp
  __int64 v14; // rdx
  _QWORD *v15; // rbp
  __int64 v16; // rdx
  char v17; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  USBPORT_AssertSig(v2);
  v17 = 0;
  USBPORT_AcquireEpListLock(a1, &v17);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_DWORD *)v7 = 811823205;
    *(_QWORD *)(v7 + 24) = a2;
  }
  v8 = *(_QWORD **)(v2 + 4432);
  while ( v8 != (_QWORD *)(v2 + 4432) )
  {
    v12 = *(_QWORD *)(a1 + 64);
    v13 = v8 - 2;
    if ( *(_QWORD *)(v12 + 40) )
    {
      v14 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v14 = 845377637;
      *(_QWORD *)(v14 + 8) = v8;
      *(_QWORD *)(v14 + 16) = v13[26];
      *(_QWORD *)(v14 + 24) = v13;
    }
    USBPORT_AssertSig((ULONG_PTR)(v8 - 2));
    v8 = (_QWORD *)*v8;
    if ( USBPORT_EndpointFromHandle(v13[55]) == a2 )
      ++v5;
  }
  v9 = *(_QWORD **)(v2 + 4392);
  while ( 1 )
  {
    v10 = *(_QWORD *)(a1 + 64);
    if ( v9 == (_QWORD *)(v2 + 4392) )
      break;
    v15 = v9 - 37;
    if ( *(_QWORD *)(v10 + 40) )
    {
      v16 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v16 = 862154853;
      *(_QWORD *)(v16 + 8) = v9;
      *(_QWORD *)(v16 + 16) = v15[26];
      *(_QWORD *)(v16 + 24) = v15;
    }
    USBPORT_AssertSig((ULONG_PTR)(v9 - 37));
    v9 = (_QWORD *)*v9;
    if ( USBPORT_EndpointFromHandle(v15[55]) == a2 )
      ++v5;
  }
  if ( *(_QWORD *)(v10 + 40) )
  {
    v6 = *(_QWORD *)(v10 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_DWORD *)v6 = 878932069;
    *(_QWORD *)(v6 + 24) = v5;
  }
  LOBYTE(v6) = v17;
  USBPORT_ReleaseEpListLock(a1, v6);
  return v5;
}
