/*
 * XREFs of IppGetNextHopFromPath @ 0x1C0030CC4
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0030F6C (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     Ipv4pHandleEchoRequest @ 0x1C009021C (Ipv4pHandleEchoRequest.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0149728 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0150B30 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppInspectBuildHeaders @ 0x1C0153690 (IppInspectBuildHeaders.c)
 *     IppRateLimitIcmp @ 0x1C015E0B8 (IppRateLimitIcmp.c)
 *     IppRedirectPath @ 0x1C0162C5C (IppRedirectPath.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01820F8 (Ipv4pHandleTimestampRequest.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C000E080 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C0030F28 (IppGetNextHopFromPathUnderLock.c)
 */

__int64 __fastcall IppGetNextHopFromPath(__int64 a1)
{
  __int64 v2; // rbp
  KIRQL v3; // al
  unsigned int LockArray_high; // esi
  KIRQL v5; // di
  __int64 NextHopFromPathUnderLock; // rax
  __int64 v7; // r8
  __int64 v8; // rbx

  v2 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  v3 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = v3;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v2 + 768), LockArray_high);
  NextHopFromPathUnderLock = IppGetNextHopFromPathUnderLock(a1);
  LOBYTE(v7) = v5;
  v8 = NextHopFromPathUnderLock;
  RtlReleaseScalableReadLock(v2 + 768, LockArray_high, v7);
  return v8;
}
