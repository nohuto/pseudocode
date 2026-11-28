/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x1C00745EC
 * Callers:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00743D4 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0140960 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 *     WfpAleFreeCredentialInformation @ 0x1C00746E8 (WfpAleFreeCredentialInformation.c)
 *     WfpAcquireFastWriteLock @ 0x1C00747B0 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpAleReleaseCredentialInformation(volatile signed __int32 *ListEntry)
{
  __int64 result; // rax
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF
  char v4; // [rsp+32h] [rbp+Ah]

  v3 = 0;
  v4 = 0;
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
