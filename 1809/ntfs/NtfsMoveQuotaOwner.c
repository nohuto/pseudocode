/*
 * XREFs of NtfsMoveQuotaOwner @ 0x1C00EE3D0
 * Callers:
 *     NtfsModifySecurity @ 0x1C00EDE0C (NtfsModifySecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsGetOwnerId @ 0x1C016CCB0 (NtfsGetOwnerId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01FE818 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C0200758 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsMoveQuotaOwner(_QWORD *a1, __int64 a2, void *a3, __int64 a4)
{
  NTSTATUS OwnerSecurityDescriptor; // eax
  int v8; // esi
  unsigned int OwnerId; // r15d
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // r12
  __int64 v13; // rcx
  BOOLEAN OwnerDefaulted[8]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A0h]
  PSID Owner; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v17[17]; // [rsp+70h] [rbp-88h] BYREF

  Owner = 0LL;
  if ( *(_QWORD *)(a2 + 120) )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(a3, &Owner, OwnerDefaulted);
    v8 = OwnerSecurityDescriptor;
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)OwnerSecurityDescriptor, 2755874LL);
      NtfsRaiseStatusInternal((__int64)a1, v8, 0, a2, 2755874LL);
    }
    if ( Owner )
    {
      OwnerId = NtfsGetOwnerId((int)a1, Owner);
      if ( OwnerId != *(_DWORD *)(a2 + 264) )
      {
        memset(v17, 0, 0x58uLL);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL), 0);
        if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v17) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 2755931, v10, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x8E002A0D5BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2755931LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 2755931LL);
        }
        v11 = *(unsigned __int16 *)(v17[0] + 20LL);
        v12 = *(_QWORD *)(v11 + v17[0] + 56);
        v15 = -v12;
        NtfsCleanupAttributeContext(v11, v17);
        NtfsUpdateFileQuota((int)a1, 0);
        if ( a4 )
        {
          *(_QWORD *)a4 = v12;
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(a2 + 120);
          *(_WORD *)(a4 + 16) |= 1u;
        }
        *(_DWORD *)(a2 + 264) = OwnerId;
        *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 96), OwnerId);
        v15 = v12;
        NtfsUpdateFileQuota((int)a1, 1);
        *(_DWORD *)(a2 + 4) |= 0x10u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 2755989LL);
        NtfsCleanupAttributeContext(v13, v17);
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL) + 168LL), 0);
      }
    }
  }
}
