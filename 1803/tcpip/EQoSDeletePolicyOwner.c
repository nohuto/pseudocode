/*
 * XREFs of EQoSDeletePolicyOwner @ 0x1C013A788
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C0138E98 (EQoSDispatchIoctl.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C013BD3C (EQoSpDeleteNetPolicyBlock.c)
 *     UQoSAttachClient @ 0x1C013DE60 (UQoSAttachClient.c)
 *     UQoSCleanupClient @ 0x1C013E1E0 (UQoSCleanupClient.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C0209A08 (EQoSCleanupPolicyGlobals.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeletePolicyOwner(_QWORD *P)
{
  _QWORD *v2; // rax
  PVOID *v3; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock(&EQoSPolicyOwnerCacheListLock, &LockHandle);
  while ( dword_1C01E6488 )
    ;
  if ( !*((_DWORD *)P + 4) )
  {
    v2 = (_QWORD *)*P;
    if ( *(_QWORD **)(*P + 8LL) != P || (v3 = (PVOID *)P[1], *v3 != P) )
      __fastfail(3u);
    *v3 = v2;
    v2[1] = v3;
    ExFreePoolWithTag(P, 0x774F5145u);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
