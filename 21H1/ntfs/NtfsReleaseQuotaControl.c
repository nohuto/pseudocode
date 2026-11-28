/*
 * XREFs of NtfsReleaseQuotaControl @ 0x1C023A94C
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseSharedResources @ 0x1C00091C8 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateFileDupInfo @ 0x1C0013FCC (NtfsUpdateFileDupInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C0113330 (NtfsUpdateAllInformation.c)
 *     NtfsDeleteFcb @ 0x1C0120570 (NtfsDeleteFcb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C01771B0 (NtfsReleaseQuotaControlIfOwned.c)
 * Callees:
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02390F0 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall NtfsReleaseQuotaControl(__int64 a1, PFAST_MUTEX *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  struct _ERESOURCE *v4; // rcx
  PFAST_MUTEX *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *(_QWORD *)(a1 + 96);
  ExReleaseFastMutexUnsafe(a2[5]);
  v3 = *(_QWORD *)(v2 + 136);
  if ( *(_WORD *)v3 == 1794 )
    v4 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
  else
    v4 = *(struct _ERESOURCE **)(v3 + 8);
  ExReleaseResourceLite(v4);
  NtfsDereferenceQuotaControlBlock(v2, (PVOID *)&v5, 0);
}
