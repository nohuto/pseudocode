/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x1C00039CC
 * Callers:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00037B4 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0141570 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpAleFreeCredentialInformation @ 0x1C000412C (WfpAleFreeCredentialInformation.c)
 */

__int64 __fastcall WfpAleReleaseCredentialInformation(volatile signed __int32 *ListEntry)
{
  __int64 result; // rax
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  result = (unsigned int)_InterlockedExchangeAdd(ListEntry, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v3);
    if ( !*ListEntry )
    {
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(ListEntry + 16), 0LL);
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(ListEntry + 22), 0LL);
      WfpAleFreeCredentialInformation((PSLIST_ENTRY)ListEntry);
    }
    return WfpReleaseFastWriteLock(&gAleHashtableLock, &v3);
  }
  return result;
}
