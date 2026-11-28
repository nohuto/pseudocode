/*
 * XREFs of IppResetPrefixPolicy @ 0x1C00E036C
 * Callers:
 *     IppStartPrefixPolicyModule @ 0x1C00E0280 (IppStartPrefixPolicyModule.c)
 *     IpSetAllPrefixPolicyParameters @ 0x1C0196BA0 (IpSetAllPrefixPolicyParameters.c)
 *     IppCleanupPrefixPolicyModule @ 0x1C0196CF0 (IppCleanupPrefixPolicyModule.c)
 * Callees:
 *     <none>
 */

void IppResetPrefixPolicy()
{
  PVOID v0; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0LL;
  KeAcquireInStackQueuedSpinLock(&PrefixPolicyTable, &LockHandle);
  while ( dword_1C0202EE8 )
    ;
  if ( qword_1C0202EF8 != DefaultPrefixPolicies )
  {
    v0 = qword_1C0202EF8;
    qword_1C0202EF8 = DefaultPrefixPolicies;
    dword_1C0202EF0 = DefaultPrefixPoliciesCount;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
}
