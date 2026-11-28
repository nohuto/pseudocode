/*
 * XREFs of IppResetPrefixPolicy @ 0x1C00D160C
 * Callers:
 *     IppStartPrefixPolicyModule @ 0x1C00D1520 (IppStartPrefixPolicyModule.c)
 *     IpSetAllPrefixPolicyParameters @ 0x1C0198330 (IpSetAllPrefixPolicyParameters.c)
 *     IppCleanupPrefixPolicyModule @ 0x1C0198480 (IppCleanupPrefixPolicyModule.c)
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
  while ( dword_1C0206DC8 )
    ;
  if ( qword_1C0206DD8 != DefaultPrefixPolicies )
  {
    v0 = qword_1C0206DD8;
    qword_1C0206DD8 = DefaultPrefixPolicies;
    dword_1C0206DD0 = DefaultPrefixPoliciesCount;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
}
