/*
 * XREFs of NtfsMoveQuotaOwner @ 0x1C011C5F0
 * Callers:
 *     NtfsModifySecurity @ 0x1C011B9C8 (NtfsModifySecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsGetOwnerId @ 0x1C0146D20 (NtfsGetOwnerId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01DCE4C (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsMoveQuotaOwner(__int64 a1, __int64 a2, void *a3, __int64 a4)
{
  NTSTATUS OwnerSecurityDescriptor; // eax
  int v8; // esi
  unsigned int OwnerId; // r15d
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rsi
  __int64 v14; // rcx
  BOOLEAN OwnerDefaulted[8]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A0h]
  PSID Owner; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v18[17]; // [rsp+70h] [rbp-88h] BYREF

  Owner = 0LL;
  if ( *(_QWORD *)(a2 + 200) )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(a3, &Owner, OwnerDefaulted);
    v8 = OwnerSecurityDescriptor;
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 2755750LL);
      NtfsRaiseStatusInternal(a1, v8, 0, a2, 2755750LL);
    }
    if ( Owner )
    {
      OwnerId = NtfsGetOwnerId(a1, Owner);
      if ( OwnerId != *(_DWORD *)(a2 + 248) )
      {
        memset(v18, 0, 0x58uLL);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 136LL), 0);
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2755807, v10, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8E002A0CDFLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2755807LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2755807LL);
        }
        v11 = *(unsigned __int16 *)(v18[0] + 20LL);
        v16 = -*(_QWORD *)(v11 + v18[0] + 56);
        v12 = v16;
        NtfsCleanupAttributeContext(v11, v18);
        NtfsUpdateFileQuota(a1, 0);
        v13 = -v12;
        if ( a4 )
        {
          *(_QWORD *)a4 = v13;
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(a2 + 200);
          *(_WORD *)(a4 + 16) |= 1u;
        }
        *(_DWORD *)(a2 + 248) = OwnerId;
        *(_QWORD *)(a2 + 200) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 88), OwnerId);
        v16 = v13;
        NtfsUpdateFileQuota(a1, 1);
        *(_DWORD *)(a2 + 4) |= 0x10u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 2755865LL);
        NtfsCleanupAttributeContext(v14, v18);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 136LL) + 168LL), 0);
      }
    }
  }
}
