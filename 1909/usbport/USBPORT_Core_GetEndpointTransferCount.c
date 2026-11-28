/*
 * XREFs of USBPORT_Core_GetEndpointTransferCount @ 0x1C00070A0
 * Callers:
 *     USBPORT_ClosePipe @ 0x1C0006744 (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0006D68 (USBPORT_AbortAllTransfers.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0006E30 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C0006FE8 (USBPORT_DeviceHasQueuedTransfers.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000ADC4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C000AE34 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000AE84 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_Core_GetEndpointTransferCount(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r15
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  _QWORD *v9; // rsi
  _QWORD *v10; // rsi
  __int64 v11; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rbp
  __int64 v15; // rdx
  _QWORD *v16; // rbp
  __int64 v17; // rdx
  char v18; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  USBPORT_AssertSig(v2);
  USBPORT_AcquireEpListLock(a1, &v18);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_DWORD *)v8 = 811823205;
    *(_QWORD *)(v8 + 24) = a2;
  }
  v9 = *(_QWORD **)(v2 + 4432);
  while ( v9 != (_QWORD *)(v2 + 4432) )
  {
    v13 = *(_QWORD *)(a1 + 64);
    v14 = v9 - 2;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v15 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v15 = 845377637;
      *(_QWORD *)(v15 + 8) = v9;
      *(_QWORD *)(v15 + 16) = v14[26];
      *(_QWORD *)(v15 + 24) = v14;
    }
    USBPORT_AssertSig((ULONG_PTR)(v9 - 2));
    v9 = (_QWORD *)*v9;
    if ( USBPORT_EndpointFromHandle(v14[55]) == a2 )
      ++v5;
  }
  v10 = *(_QWORD **)(v2 + 4392);
  while ( 1 )
  {
    v11 = *(_QWORD *)(a1 + 64);
    if ( v10 == (_QWORD *)(v2 + 4392) )
      break;
    v16 = v10 - 37;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v17 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v17 = 862154853;
      *(_QWORD *)(v17 + 8) = v10;
      *(_QWORD *)(v17 + 16) = v16[26];
      *(_QWORD *)(v17 + 24) = v16;
    }
    USBPORT_AssertSig((ULONG_PTR)(v10 - 37));
    v10 = (_QWORD *)*v10;
    if ( USBPORT_EndpointFromHandle(v16[55]) == a2 )
      ++v5;
  }
  if ( *(_QWORD *)(v11 + 40) )
  {
    v6 = *(_QWORD *)(v11 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_DWORD *)v6 = 878932069;
    *(_QWORD *)(v6 + 24) = v5;
  }
  LOBYTE(v6) = v18;
  USBPORT_ReleaseEpListLock(a1, v6);
  return v5;
}
