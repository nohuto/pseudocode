/*
 * XREFs of EQoSDeleteAppName @ 0x1C013A704
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C0139F40 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C013B754 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C013BD3C (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSpCleanupScratchTable @ 0x1C020C220 (EQoSpCleanupScratchTable.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C020C3C8 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeleteAppName(_QWORD *P)
{
  char v2; // di
  _QWORD *v3; // rax
  PVOID *v4; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  KeAcquireInStackQueuedSpinLock(&EQoSAppNameCacheListLock, &LockHandle);
  while ( dword_1C01E64A8 )
    ;
  if ( !*((_DWORD *)P + 4) )
  {
    v3 = (_QWORD *)*P;
    if ( *(_QWORD **)(*P + 8LL) != P || (v4 = (PVOID *)P[1], *v4 != P) )
      __fastfail(3u);
    *v4 = v3;
    v2 = 1;
    v3[1] = v4;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
    ExFreePoolWithTag(P, 0x6E415145u);
}
