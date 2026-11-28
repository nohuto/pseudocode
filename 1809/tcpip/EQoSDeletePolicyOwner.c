/*
 * XREFs of EQoSDeletePolicyOwner @ 0x1C016C9F8
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C016B340 (EQoSDispatchIoctl.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C016DC84 (EQoSpDeleteNetPolicyBlock.c)
 *     UQoSAttachClient @ 0x1C016FE20 (UQoSAttachClient.c)
 *     UQoSCleanupClient @ 0x1C01701D0 (UQoSCleanupClient.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C022BA80 (EQoSCleanupPolicyGlobals.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeletePolicyOwner(_QWORD *P)
{
  _QWORD *v2; // rax
  PVOID *v3; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock(&EQoSPolicyOwnerCacheListLock, &LockHandle);
  while ( dword_1C0203518 )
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
