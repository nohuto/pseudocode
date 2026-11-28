/*
 * XREFs of NtfsReleaseQuotaControl @ 0x1C02122CC
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C000AF9C (NtfsUpdateFileDupInfo.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseSharedResources @ 0x1C001E17C (NtfsReleaseSharedResources.c)
 *     NtfsUpdateAllInformation @ 0x1C00E8AF0 (NtfsUpdateAllInformation.c)
 *     NtfsDeleteFcb @ 0x1C00EF800 (NtfsDeleteFcb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C014D130 (NtfsReleaseQuotaControlIfOwned.c)
 * Callees:
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02109D0 (NtfsDereferenceQuotaControlBlock.c)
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
