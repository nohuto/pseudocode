/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x1C0082F48
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C00827B0 (WfpAlepEndpointCleanup.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C01613F8 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C016CD30 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpAleFreeCredentialInformation @ 0x1C0081150 (WfpAleFreeCredentialInformation.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 */

void __fastcall WfpAleReleaseCredentialInformation(PSLIST_ENTRY ListEntry)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  struct _LOCK_STATE_EX v5; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v5.OldIrql = 0;
  v5.Flags = 0;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)ListEntry, 0xFFFFFFFF) == 1 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v5);
    if ( !LODWORD(ListEntry->Next) )
    {
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&ListEntry[4], 0LL);
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(&ListEntry[5].Next + 1), 0LL);
      WfpAleFreeCredentialInformation(ListEntry, v2, v3, v4);
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v5);
  }
}
