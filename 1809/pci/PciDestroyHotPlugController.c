/*
 * XREFs of PciDestroyHotPlugController @ 0x1C001AA6C
 * Callers:
 *     ExpressDestroyVirtualBridge @ 0x1C0018788 (ExpressDestroyVirtualBridge.c)
 * Callees:
 *     <none>
 */

void __fastcall PciDestroyHotPlugController(_QWORD *a1)
{
  __int64 v1; // rdi
  KSPIN_LOCK *v3; // rbx
  KIRQL v4; // al
  unsigned int i; // ebx
  unsigned int j; // esi
  __int64 v7; // rbx
  _QWORD **v8; // rbx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  _QWORD **v11; // rbx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  v1 = *a1;
  v3 = (KSPIN_LOCK *)(*a1 + 168LL);
  v4 = KeAcquireSpinLockRaiseToDpc(v3);
  *(_BYTE *)(v1 + 176) = 1;
  KeReleaseSpinLock(v3, v4);
  for ( i = 0; i < *(_DWORD *)(v1 + 224); ++i )
    KeCancelTimer((PKTIMER)(v1 + 272LL * i + 304));
  KeCancelTimer((PKTIMER)(v1 + 40));
  KeFlushQueuedDpcs();
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 24), &LockHandle);
  for ( j = 0; j < *(_DWORD *)(v1 + 224); ++j )
  {
    v7 = 272LL * j;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + v1 + 288), &v14);
    v8 = (_QWORD **)(v1 + v7 + 272);
    while ( 1 )
    {
      v9 = *v8;
      if ( *v8 == v8 )
        break;
      if ( (_QWORD **)v9[1] != v8 || (v10 = (_QWORD *)*v9, *(_QWORD **)(*v9 + 8LL) != v9) )
LABEL_15:
        __fastfail(3u);
      *v8 = v10;
      v10[1] = v8;
      ExFreePoolWithTag(v9, 0x42696350u);
    }
    KeReleaseInStackQueuedSpinLock(&v14);
  }
  v11 = (_QWORD **)(v1 + 8);
  while ( 1 )
  {
    v12 = *v11;
    if ( *v11 == v11 )
      break;
    if ( (_QWORD **)v12[1] != v11 )
      goto LABEL_15;
    v13 = (_QWORD *)*v12;
    if ( *(_QWORD **)(*v12 + 8LL) != v12 )
      goto LABEL_15;
    *v11 = v13;
    v13[1] = v11;
    ExFreePoolWithTag(v12, 0x42696350u);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExFreePoolWithTag((PVOID)v1, 0x42696350u);
  *a1 = 0LL;
}
