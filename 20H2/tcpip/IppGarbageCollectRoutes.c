/*
 * XREFs of IppGarbageCollectRoutes @ 0x1C01587A0
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C014FF00 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x1C01527E0 (IppDeleteSubInterface.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0008B68 (RtlAcquireScalableWriteLock.c)
 *     IppDeleteUnicastRoute @ 0x1C0157868 (IppDeleteUnicastRoute.c)
 */

void __fastcall IppGarbageCollectRoutes(__int64 a1)
{
  int v2; // r14d
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 Data; // rax
  char v6; // dl
  __int64 v7; // rax
  int v8; // [rsp+28h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  __int128 v10; // [rsp+58h] [rbp-18h] BYREF
  __int64 v11; // [rsp+68h] [rbp-8h]
  int v12; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+38h] BYREF

  v12 = 1;
  v11 = 0LL;
  v13 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = 0LL;
  RtlAcquireScalableWriteLock(a1 + 192, &LockHandle);
  do
  {
    LOWORD(v8) = 0;
    v2 = PtEnumOverTable(*(_QWORD *)(a1 + 512), 0LL, 0LL, &v10, 0LL, v8, &v12, &v13, LockHandle.LockQueue.Next);
    if ( !v12 )
      break;
    v3 = v13;
    if ( v13 )
    {
      do
      {
        v4 = *(_QWORD *)(v3 + 8) - 8LL;
        Data = PtGetData(v3);
        v6 = *(_BYTE *)(v3 + 28);
        if ( Data == v4 )
          v4 = 0LL;
        if ( (v6 & 0x20) != 0
          || (*(_BYTE *)(*(_QWORD *)(v3 + 48) + 408LL) & 1) != 0
          || (v6 & 1) == 0 && (v7 = *(_QWORD *)(v3 + 144)) != 0 && *(_QWORD *)(*(_QWORD *)(v7 + 16) + 48LL) )
        {
          IppDeleteUnicastRoute(a1, v3);
        }
        v3 = v4;
      }
      while ( v4 );
    }
  }
  while ( v2 != -1073741197 );
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
