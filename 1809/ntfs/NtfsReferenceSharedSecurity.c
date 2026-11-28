/*
 * XREFs of NtfsReferenceSharedSecurity @ 0x1C003EBB0
 * Callers:
 *     NtfsQuerySecurity @ 0x1C00BA948 (NtfsQuerySecurity.c)
 *     NtfsCanAdministerVolume @ 0x1C0125174 (NtfsCanAdministerVolume.c)
 *     NtfsGetEffectiveAccess @ 0x1C01B6980 (NtfsGetEffectiveAccess.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReferenceSharedSecurity(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedIncrement(a1);
  if ( (int)result <= 1 )
    __fastfail(0xEu);
  return result;
}
