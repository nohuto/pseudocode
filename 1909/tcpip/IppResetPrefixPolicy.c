/*
 * XREFs of IppResetPrefixPolicy @ 0x1C00D3F5C
 * Callers:
 *     IppStartPrefixPolicyModule @ 0x1C00D3E70 (IppStartPrefixPolicyModule.c)
 *     IpSetAllPrefixPolicyParameters @ 0x1C0197D20 (IpSetAllPrefixPolicyParameters.c)
 *     IppCleanupPrefixPolicyModule @ 0x1C0197E70 (IppCleanupPrefixPolicyModule.c)
 * Callees:
 *     <none>
 */

void IppResetPrefixPolicy()
{
  PVOID v0; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&PrefixPolicyTable, &LockHandle);
  while ( dword_1C0206DE8 )
    ;
  if ( qword_1C0206DF8 != DefaultPrefixPolicies )
  {
    v0 = qword_1C0206DF8;
    qword_1C0206DF8 = DefaultPrefixPolicies;
    dword_1C0206DF0 = DefaultPrefixPoliciesCount;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
}
