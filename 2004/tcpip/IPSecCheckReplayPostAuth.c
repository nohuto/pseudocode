/*
 * XREFs of IPSecCheckReplayPostAuth @ 0x1C0237608
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C02397B8 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     IPSecSignalReplayCheckFailure @ 0x1C0239A00 (IPSecSignalReplayCheckFailure.c)
 *     IPSecCheckReplayWindowSa @ 0x1C023BEB8 (IPSecCheckReplayWindowSa.c)
 *     IPSecSetReplayWindowSa @ 0x1C023D56C (IPSecSetReplayWindowSa.c)
 */

__int64 __fastcall IPSecCheckReplayPostAuth(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v3; // r14d
  __int64 v4; // rbx
  int v6; // [rsp+20h] [rbp-30h] BYREF
  __int128 v7; // [rsp+24h] [rbp-2Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+70h] [rbp+20h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v9 = 3;
  *(_QWORD *)((char *)&v7 + 4) = 0LL;
  HIDWORD(v7) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 496), &LockHandle);
  v3 = *(_DWORD *)(a1 + 288);
  v4 = 0LL;
  if ( *(_DWORD *)(v1 + 168) )
  {
    v4 = IPSecCheckReplayWindowSa(v3, v1, &v9);
    if ( v4 || (v4 = IPSecSetReplayWindowSa(v3, v1)) != 0 )
      WfpReportErrorIPSec(v4, "IPSecCheckAndSetReplayWindowSa");
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
  {
    v6 = *(_DWORD *)(a1 + 336);
    if ( v6 == 4 )
      LODWORD(v7) = *(_DWORD *)(a1 + 340);
    else
      v7 = *(_OWORD *)(a1 + 340);
    IPSecSignalReplayCheckFailure(v9, &v6, *(unsigned int *)(v1 + 216));
    WfpReportErrorIPSec(v4, "IPSecCheckReplayPostAuth");
  }
  return v4;
}
