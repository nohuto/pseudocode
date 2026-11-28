/*
 * XREFs of SetProtectedPolicy @ 0x18007F820
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProtectedPolicy(LPCGUID PolicyGuid, ULONG_PTR PolicyValue, PULONG_PTR OldPolicyValue)
{
  int v3; // eax

  v3 = RtlSetProtectedPolicy((PGUID)PolicyGuid, PolicyValue, OldPolicyValue);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
