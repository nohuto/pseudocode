/*
 * XREFs of NtfsRepairPerFileQuota @ 0x1C01DDC70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C011BD4C (NtfsLoadSecurityDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C0132850 (NtfsGrowStandardInformation.c)
 *     NtfsGetOwnerId @ 0x1C0146D20 (NtfsGetOwnerId.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C01DB048 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DC558 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01DCE4C (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsRepairPerFileQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v6; // rcx
  NTSTATUS OwnerSecurityDescriptor; // [rsp+34h] [rbp-34h]
  _QWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF
  PSID Owner; // [rsp+48h] [rbp-20h] BYREF
  BOOLEAN OwnerDefaulted; // [rsp+88h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 88);
  v8[1] = v4;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 288) + 132LL), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a2 + 288) + 132LL), 4, 4) != 1
     || !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 288LL))
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 288LL) + 168LL) != a2 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 136), 0);
    *(_DWORD *)(a2 + 248) = 0;
    if ( *(_QWORD *)(a2 + 200) )
      NtfsDereferenceQuotaControlBlock(v4, (PVOID *)(a2 + 200), 0);
    v6 = *(_QWORD *)(a2 + 192);
    if ( !v6 )
    {
      NtfsLoadSecurityDescriptor(a1, a2);
      v6 = *(_QWORD *)(a2 + 192);
    }
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor((PSECURITY_DESCRIPTOR)(v6 + 28), &Owner, &OwnerDefaulted);
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 2757104LL);
      NtfsRaiseStatusInternal(a1, OwnerSecurityDescriptor, 0, a2, 2757104LL);
    }
    if ( !Owner )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225562LL, 2757109LL);
      NtfsRaiseStatusInternal(a1, -1073741734, 0, a2, 2757109LL);
    }
    *(_DWORD *)(a2 + 248) = NtfsGetOwnerId(a1, Owner, 1, 0LL);
    *(_DWORD *)(a2 + 4) |= 0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 2757125LL);
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      NtfsUpdateStandardInformation(a1, a2, 0LL);
    else
      NtfsGrowStandardInformation(a1, a2);
    *(_QWORD *)(a2 + 200) = NtfsInitializeQuotaControlBlock(v4, *(_DWORD *)(a2 + 248));
    NtfsCalculateQuotaAdjustment(a1, a2, v8);
    if ( v8[0] || (*(_DWORD *)(v4 + 4432) & 0x800) != 0 )
      NtfsUpdateFileQuota(a1, 0);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL), 0);
  }
  return 0LL;
}
