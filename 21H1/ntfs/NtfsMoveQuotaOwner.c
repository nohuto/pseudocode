/*
 * XREFs of NtfsMoveQuotaOwner @ 0x1C01435E0
 * Callers:
 *     NtfsModifySecurity @ 0x1C0143154 (NtfsModifySecurity.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsGetOwnerId @ 0x1C019B3E0 (NtfsGetOwnerId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0239A68 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C023B98C (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsMoveQuotaOwner(__int64 a1, __int64 a2, void *a3, __int64 a4)
{
  NTSTATUS OwnerSecurityDescriptor; // eax
  int v8; // esi
  unsigned int OwnerId; // r12d
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rcx
  BOOLEAN OwnerDefaulted[8]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A0h]
  PSID Owner; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v17[12]; // [rsp+70h] [rbp-88h] BYREF

  Owner = 0LL;
  OwnerDefaulted[0] = 0;
  if ( *(_QWORD *)(a2 + 120) )
  {
    OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(a3, &Owner, OwnerDefaulted);
    v8 = OwnerSecurityDescriptor;
    if ( OwnerSecurityDescriptor < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
        && OwnerSecurityDescriptor != -1073741802
        && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
        && OwnerSecurityDescriptor != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)OwnerSecurityDescriptor, 2755754LL);
      }
      NtfsRaiseStatusInternal(a1, v8, 0, a2, 2755754LL);
    }
    if ( Owner )
    {
      OwnerId = NtfsGetOwnerId(a1, Owner);
      if ( OwnerId != *(_DWORD *)(a2 + 256) )
      {
        memset(v17, 0, 0x58uLL);
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL), 0);
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v17) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2755811, v10, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8E002A0CE3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2755811LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2755811LL);
        }
        v11 = *(unsigned __int16 *)(v17[0] + 20LL);
        v12 = *(_QWORD *)(v11 + v17[0] + 56);
        v15 = -v12;
        NtfsCleanupAttributeContext(v11, v17);
        NtfsUpdateFileQuota(a1, 0);
        if ( a4 )
        {
          *(_QWORD *)a4 = v12;
          *(_QWORD *)(a4 + 8) = *(_QWORD *)(a2 + 120);
          *(_WORD *)(a4 + 16) |= 1u;
        }
        *(_DWORD *)(a2 + 256) = OwnerId;
        *(_QWORD *)(a2 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(a2 + 96), OwnerId);
        v15 = v12;
        NtfsUpdateFileQuota(a1, 1);
        *(_DWORD *)(a2 + 4) |= 0x10u;
        NtfsCleanupAttributeContext(v13, v17);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 136LL) + 168LL), 0);
      }
    }
  }
}
