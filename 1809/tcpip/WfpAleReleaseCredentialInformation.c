/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x1C0041DA0
 * Callers:
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C004141C (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C016ACE4 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpAleDereferenceCredentialInformation @ 0x1C0041E40 (WfpAleDereferenceCredentialInformation.c)
 *     WfpAleFreeCredentialInformation @ 0x1C00420A8 (WfpAleFreeCredentialInformation.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     WfpHashtableRemove @ 0x1C0175300 (WfpHashtableRemove.c)
 */

__int64 __fastcall WfpAleReleaseCredentialInformation(PSLIST_ENTRY ListEntry)
{
  __int64 result; // rax
  char v3; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)EvaluateCurrentState(&g_Feature_2628155704_63076217_FeatureDescriptorDetails) )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v3);
    if ( (unsigned int)WfpAleDereferenceCredentialInformation(ListEntry) )
    {
LABEL_6:
      WfpHashtableRemove(&gAleMasterHashTable, &ListEntry[4]);
      WfpHashtableRemove(&gAleMasterHashTable, &ListEntry[5].Next + 1);
      WfpAleFreeCredentialInformation(ListEntry);
    }
  }
  else
  {
    result = WfpAleDereferenceCredentialInformation(ListEntry);
    if ( !(_DWORD)result )
      return result;
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v3);
    if ( !LODWORD(ListEntry->Next) )
      goto LABEL_6;
  }
  return WfpReleaseFastWriteLock(&gAleHashtableLock, &v3);
}
