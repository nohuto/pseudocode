/*
 * XREFs of Ipv6pResetAutoConfiguredRoutes @ 0x1C009B92C
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C009B8A0 (Ipv6pResetAutoConfiguredSettings.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C00402E8 (RtlAcquireScalableWriteLock.c)
 *     IppUpdateUnicastRouteLifetimes @ 0x1C0084BA4 (IppUpdateUnicastRouteLifetimes.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C0084DD8 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppRefreshUnicastRoute @ 0x1C0084F24 (IppRefreshUnicastRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C00B807C (IppDeleteUnicastRoute.c)
 */

__int64 __fastcall Ipv6pResetAutoConfiguredRoutes(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v6; // r13
  char v7; // r12
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rcx
  KSPIN_LOCK *v11; // rsi
  __int64 v12; // r13
  KIRQL v13; // r12
  __int64 *v14; // r8
  unsigned __int64 v15; // rdi
  __int64 *v16; // rbx
  unsigned int v17; // r9d
  unsigned int v18; // eax
  bool v19; // cf
  int v20; // [rsp+28h] [rbp-41h]
  __int64 v21; // [rsp+40h] [rbp-29h] BYREF
  __int64 v22; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v23[8]; // [rsp+50h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v25[10]; // [rsp+70h] [rbp+7h] BYREF
  char v26; // [rsp+D0h] [rbp+67h] BYREF
  int v27; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v28; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a1;
  result = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = v2 + 192;
  v7 = 0;
  if ( (*(_BYTE *)(a1 + 400) & 2) == 0 )
  {
    RtlAcquireScalableWriteLock(v2 + 192, &LockHandle);
    v27 = 1;
    memset(v25, 0, 24);
    do
    {
      LOWORD(v20) = 0;
      HIDWORD(v21) = PtEnumOverTable(*(_QWORD *)(v6 + 320), 0LL, 0LL, v25, 0LL, v20, &v27, &v22, v21);
      if ( !v27 )
        break;
      PtGetKey(v22, v23, &v26);
      v8 = v22;
      if ( v22 )
      {
        do
        {
          v9 = *(_QWORD *)(v8 + 8) - 8LL;
          if ( PtGetData(v8) == v9 )
            v9 = 0LL;
          if ( *(_DWORD *)(v8 + 40) == 3 && *(_QWORD *)(v8 + 48) == a1 )
          {
            if ( a2 )
            {
              IppUpdateUnicastRouteLifetimes(v10, v8, (int *)&v21, &v28);
              if ( v28 > a2 )
              {
                v18 = v21;
                v19 = a2 < (unsigned int)v21;
                *(_DWORD *)(v8 + 100) = a2;
                if ( v19 )
                  v18 = a2;
                *(_DWORD *)(v8 + 104) = v18;
                IppRefreshUnicastRoute(v2, v8);
              }
            }
            else
            {
              IppDeleteUnicastRoute(v2, v8);
              v7 = 1;
            }
          }
          v8 = v9;
        }
        while ( v9 );
        v6 = v2 + 192;
      }
    }
    while ( HIDWORD(v21) != -1073741197 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 20));
    v11 = (KSPIN_LOCK *)(v2 + 640);
    v12 = v2 + 648;
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 640));
    v14 = *(__int64 **)(v2 + 648);
    v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v14 != (__int64 *)v12 )
    {
      do
      {
        v16 = (__int64 *)*v14;
        v17 = a2;
        if ( v14[2] != a1 )
          v17 = -1;
        IppRefreshSitePrefixLifetimeHelper(v15, (__int64)v11, v14, v17);
        v14 = v16;
      }
      while ( v16 != (__int64 *)v12 );
    }
    KeReleaseSpinLock(v11, v13);
    result = 0LL;
    *(_DWORD *)(a1 + 516) = 0;
  }
  return result;
}
