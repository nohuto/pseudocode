/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x1C00791C0
 * Callers:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0079124 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0138578 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpAleFreeCredentialInformation @ 0x1C0007040 (WfpAleFreeCredentialInformation.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpAleReleaseCredentialInformation(volatile signed __int32 *ListEntry)
{
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF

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
