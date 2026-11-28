/*
 * XREFs of USBPORT_AbortAllTransfers @ 0x1C0005894
 * Callers:
 *     USBPORT_RemoveDeviceHandle @ 0x1C0005728 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C003A1E8 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 * Callees:
 *     USBPORT_DeviceHasQueuedTransfers @ 0x1C0005B0C (USBPORT_DeviceHasQueuedTransfers.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0005BC8 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0006BD4 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_EndpointFromHandle @ 0x1C001B024 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_TxAcquireLock @ 0x1C001B614 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Wait @ 0x1C001C7F0 (USBPORT_Wait.c)
 */

__int64 __fastcall USBPORT_AbortAllTransfers(__int64 a1, ULONG_PTR BugCheckParameter2, char a3)
{
  __int64 i; // rax
  __int64 v7; // rdi
  ULONG_PTR v8; // rcx
  __int64 v9; // rsi
  __int64 result; // rax
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rdx

  USBPORT_AssertSig(BugCheckParameter2);
  for ( i = *(_QWORD *)(BugCheckParameter2 + 176); i != BugCheckParameter2 + 176; i = *(_QWORD *)(v7 + 32) )
  {
    v7 = i - 32;
    USBPORT_AssertSig(i - 32);
    v8 = *(_QWORD *)(v7 + 24);
    if ( v8 != 235802126 )
    {
      v9 = USBPORT_EndpointFromHandle(v8);
      if ( a3 )
      {
        v12 = USBPORT_TxAcquireLock(a1, 0LL);
        *(_DWORD *)(v9 + 32) |= 8u;
        LOBYTE(v13) = v12;
        USBPORT_ReleaseEpListLock(a1, v13);
      }
      if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount(a1, v9) )
        USBPORT_Core_SyncAbortEndpoint(a1, v9);
    }
  }
  while ( 1 )
  {
    result = USBPORT_DeviceHasQueuedTransfers(a1, BugCheckParameter2);
    if ( !(_BYTE)result )
      break;
    USBPORT_Wait(v11, 100LL);
  }
  return result;
}
