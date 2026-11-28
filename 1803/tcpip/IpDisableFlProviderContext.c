/*
 * XREFs of IpDisableFlProviderContext @ 0x1C0144774
 * Callers:
 *     IpDetachFlProvider @ 0x1C0144630 (IpDetachFlProvider.c)
 * Callees:
 *     <none>
 */

void __fastcall IpDisableFlProviderContext(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 *v4; // rax
  __int64 **v5; // rcx
  __int64 **v6; // rax
  __int64 v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1[8];
  a1[6] = a2;
  *((_DWORD *)a1 + 9) = 1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 17296), &LockHandle);
  while ( *(_DWORD *)(v2 + 17304) )
    ;
  v4 = (__int64 *)*a1;
  if ( *(__int64 **)(*a1 + 8) != a1 || (v5 = (__int64 **)a1[1], *v5 != a1) )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = (__int64)v5;
  v6 = (__int64 **)(v2 + 17336);
  v7 = *(_QWORD *)(v2 + 17336);
  if ( *(_QWORD *)(v7 + 8) != v2 + 17336 )
    __fastfail(3u);
  *a1 = v7;
  a1[1] = (__int64)v6;
  *(_QWORD *)(v7 + 8) = a1;
  *v6 = a1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
