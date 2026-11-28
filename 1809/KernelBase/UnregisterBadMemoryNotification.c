/*
 * XREFs of UnregisterBadMemoryNotification @ 0x1800F9590
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

BOOL __cdecl UnregisterBadMemoryNotification(PVOID RegistrationHandle)
{
  int v1; // eax

  v1 = RtlUnsubscribeWnfStateChangeNotification((PWNF_USER_CALLBACK)RegistrationHandle);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
