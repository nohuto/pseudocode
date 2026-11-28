/*
 * XREFs of NtfsReleaseQuotaControl @ 0x1C01DDC0C
 * Callers:
 *     NtfsDeleteFcb @ 0x1C00FA880 (NtfsDeleteFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateAllInformation @ 0x1C0113290 (NtfsUpdateAllInformation.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C0135954 (NtfsReleaseQuotaControlIfOwned.c)
 * Callees:
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DC558 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall NtfsReleaseQuotaControl(__int64 a1, PFAST_MUTEX *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  struct _ERESOURCE *v4; // rcx
  PFAST_MUTEX *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *(_QWORD *)(a1 + 64);
  ExReleaseFastMutexUnsafe(a2[5]);
  v3 = *(_QWORD *)(v2 + 136);
  if ( *(_WORD *)v3 == 1794 )
    v4 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 96) + 64LL);
  else
    v4 = *(struct _ERESOURCE **)(v3 + 8);
  ExReleaseResourceLite(v4);
  NtfsDereferenceQuotaControlBlock(v2, (PVOID *)&v5, 0);
}
