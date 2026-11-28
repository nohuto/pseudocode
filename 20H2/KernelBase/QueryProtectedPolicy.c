/*
 * XREFs of QueryProtectedPolicy @ 0x180080C90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __cdecl QueryProtectedPolicy(LPCGUID PolicyGuid, PULONG_PTR PolicyValue)
{
  int ProtectedPolicy; // eax

  ProtectedPolicy = RtlQueryProtectedPolicy((PGUID)PolicyGuid, PolicyValue);
  if ( ProtectedPolicy >= 0 )
    return 1;
  BaseSetLastNTError(ProtectedPolicy);
  return 0;
}
