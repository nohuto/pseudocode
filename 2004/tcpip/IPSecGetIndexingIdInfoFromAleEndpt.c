/*
 * XREFs of IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C0246AE4
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017D958 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C017DB28 (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C01848F0 (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01849E0 (IPSecDetermineSaMatchOutbound.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     WfpAleGetCredentialHandle @ 0x1C0182EEC (WfpAleGetCredentialHandle.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C024698C (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C024B940 (IPSecCopyKeyModuleBlob.c)
 *     IPSecGetKeyModuleBlobOnConnection @ 0x1C024BA64 (IPSecGetKeyModuleBlobOnConnection.c)
 */

__int64 __fastcall IPSecGetIndexingIdInfoFromAleEndpt(PKSPIN_LOCK SpinLock, int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // r14
  __int64 KeyModuleBlobOnConnection; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( SpinLock )
  {
    v7 = a3 + 88;
    v3 = IPSecCopyTokenInfoFromAleEndpt(SpinLock, a3 + 192, 1, a2, a3 + 88);
    if ( v3 )
      goto LABEL_9;
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    if ( !a2
      || (KeyModuleBlobOnConnection = IPSecGetKeyModuleBlobOnConnection(SpinLock),
          (v3 = IPSecCopyKeyModuleBlob(KeyModuleBlobOnConnection, v7)) == 0) )
    {
      WfpAleGetCredentialHandle((__int64)SpinLock, (_QWORD *)(a3 + 128));
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v3 )
LABEL_9:
      WfpReportErrorIPSec(v3, "IPSecGetIndexingIdInfoFromAleEndpt");
  }
  return v3;
}
