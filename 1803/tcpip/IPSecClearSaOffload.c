/*
 * XREFs of IPSecClearSaOffload @ 0x1C022A8C0
 * Callers:
 *     IPSecOffloadExpireSaIndication @ 0x1C0222110 (IPSecOffloadExpireSaIndication.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x1C022A844 (IPSecCheckSaForOffloadProcessing.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C022BB98 (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C022BC3C (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C022EE48 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C022F568 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecDeleteSaOffload @ 0x1C022AA90 (IPSecDeleteSaOffload.c)
 */

__int64 __fastcall IPSecClearSaOffload(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v4 = IPSecDeleteSaOffload(a1, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecClearSaOffload");
  return v4;
}
