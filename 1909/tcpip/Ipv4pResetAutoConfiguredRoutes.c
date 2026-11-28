/*
 * XREFs of Ipv4pResetAutoConfiguredRoutes @ 0x1C0093B58
 * Callers:
 *     IppResetAutoConfiguredSettings @ 0x1C0095460 (IppResetAutoConfiguredSettings.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A3418 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C01A39AC (Icmpv4RouterSolicitationTimeout.c)
 *     Ipv4pStartAdvertising @ 0x1C01A4400 (Ipv4pStartAdvertising.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0081F48 (RtlAcquireScalableWriteLock.c)
 *     IppUpdateUnicastRouteLifetimes @ 0x1C0085B94 (IppUpdateUnicastRouteLifetimes.c)
 *     IppRefreshUnicastRoute @ 0x1C0085F14 (IppRefreshUnicastRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C00B9FBC (IppDeleteUnicastRoute.c)
 */

void __fastcall Ipv4pResetAutoConfiguredRoutes(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // r13
  char v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rcx
  unsigned int v10; // eax
  bool v11; // cf
  int v12; // [rsp+28h] [rbp-41h]
  __int64 v13; // [rsp+40h] [rbp-29h] BYREF
  __int64 v14; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v15[8]; // [rsp+50h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v17[10]; // [rsp+70h] [rbp+7h] BYREF
  char v18; // [rsp+D0h] [rbp+67h] BYREF
  int v19; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v20; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = v2 + 192;
  v6 = 0;
  if ( (*(_BYTE *)(a1 + 400) & 2) == 0 )
  {
    RtlAcquireScalableWriteLock(v2 + 192, &LockHandle);
    v19 = 1;
    memset(v17, 0, 24);
    do
    {
      LOWORD(v12) = 0;
      HIDWORD(v13) = PtEnumOverTable(*(_QWORD *)(v5 + 320), 0LL, 0LL, v17, 0LL, v12, &v19, &v14, v13);
      if ( !v19 )
        break;
      PtGetKey(v14, v15, &v18);
      v7 = v14;
      if ( v14 )
      {
        do
        {
          v8 = *(_QWORD *)(v7 + 8) - 8LL;
          if ( PtGetData(v7) == v8 )
            v8 = 0LL;
          if ( *(_DWORD *)(v7 + 40) == 3 && *(_QWORD *)(v7 + 48) == a1 )
          {
            if ( a2 )
            {
              IppUpdateUnicastRouteLifetimes(v9, v7, (int *)&v13, &v20);
              if ( v20 > a2 )
              {
                v10 = v13;
                v11 = a2 < (unsigned int)v13;
                *(_DWORD *)(v7 + 100) = a2;
                if ( v11 )
                  v10 = a2;
                *(_DWORD *)(v7 + 104) = v10;
                IppRefreshUnicastRoute(v2, v7);
              }
            }
            else
            {
              IppDeleteUnicastRoute(v2, v7);
              v6 = 1;
            }
          }
          v7 = v8;
        }
        while ( v8 );
        v5 = v2 + 192;
      }
    }
    while ( HIDWORD(v13) != -1073741197 );
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 20));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(a1 + 516) = 0;
  }
}
