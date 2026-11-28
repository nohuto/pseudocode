/*
 * XREFs of NtfsRepairPerFileQuota @ 0x1C0211BD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014B5F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C01562BC (NtfsGrowStandardInformation.c)
 *     NtfsGetOwnerId @ 0x1C016E260 (NtfsGetOwnerId.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C020EBF8 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0210260 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0210C1C (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C0212B38 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsRepairPerFileQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v6; // rcx
  NTSTATUS OwnerSecurityDescriptor; // [rsp+34h] [rbp-34h]
  _QWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF
  PSID Owner; // [rsp+48h] [rbp-20h] BYREF
  BOOLEAN OwnerDefaulted; // [rsp+88h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 96);
  v8[1] = v4;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 312) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 312) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 312) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 288LL) + 168LL) != a2 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 136), 0);
    *(_DWORD *)(a2 + 256) = 0;
    if ( *(_QWORD *)(a2 + 120) )
      NtfsDereferenceQuotaControlBlock(v4, (PVOID *)(a2 + 120), 0);
    v6 = *(_QWORD *)(a2 + 208);
    if ( !v6 )
    {
      NtfsLoadSecurityDescriptor(a1, a2);
      v6 = *(_QWORD *)(a2 + 208);
    }
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor((PSECURITY_DESCRIPTOR)(v6 + 28), &Owner, &OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 2757106LL);
      NtfsRaiseStatusInternal(a1, OwnerSecurityDescriptor, 0, a2, 2757106LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225562LL, 2757111LL);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, a2, 2757111LL);
    }
    *(_DWORD *)(a2 + 256) = NtfsGetOwnerId(a1, Owner, 1, 0LL);
    *(_DWORD *)(a2 + 4) |= 0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 2757127LL);
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      NtfsUpdateStandardInformation(a1, a2, 0LL);
    else
      NtfsGrowStandardInformation(a1, a2);
    *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(v4, *(_DWORD *)(a2 + 256));
    NtfsCalculateQuotaAdjustment(a1, a2, v8);
    if ( v8[0] || (*(_DWORD *)(v4 + 4440) & 0x800) != 0 )
      NtfsUpdateFileQuota(a1, 0);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL), 0);
  }
  return 0LL;
}
