/*
 * XREFs of IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C02454F0
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C0197498 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C019765C (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C019DC98 (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C019DD84 (IPSecDetermineSaMatchOutbound.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     WfpAleGetCredentialHandle @ 0x1C019C844 (WfpAleGetCredentialHandle.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C02453A8 (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C0249DB0 (IPSecCopyKeyModuleBlob.c)
 *     IPSecGetKeyModuleBlobOnConnection @ 0x1C0249ED8 (IPSecGetKeyModuleBlobOnConnection.c)
 */

__int64 __fastcall IPSecGetIndexingIdInfoFromAleEndpt(PKSPIN_LOCK SpinLock, int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // r14
  __int64 KeyModuleBlobOnConnection; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0LL;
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
