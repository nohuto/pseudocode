/*
 * XREFs of Ipv4pResetAutoConfiguredRoutes @ 0x1C008C740
 * Callers:
 *     IppResetAutoConfiguredSettings @ 0x1C0086BDC (IppResetAutoConfiguredSettings.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018AF04 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C018B490 (Icmpv4RouterSolicitationTimeout.c)
 *     Ipv4pStartAdvertising @ 0x1C018BF20 (Ipv4pStartAdvertising.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0045914 (RtlAcquireScalableWriteLock.c)
 *     IppUpdateUnicastRouteLifetimes @ 0x1C0085FCC (IppUpdateUnicastRouteLifetimes.c)
 *     IppRefreshUnicastRoute @ 0x1C0086068 (IppRefreshUnicastRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C0156C58 (IppDeleteUnicastRoute.c)
 */

void __fastcall Ipv4pResetAutoConfiguredRoutes(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  bool v3; // zf
  __int64 v5; // r13
  char v7; // r12
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rcx
  unsigned int v11; // eax
  bool v12; // cf
  int v13; // [rsp+28h] [rbp-41h]
  __int64 v14; // [rsp+40h] [rbp-29h] BYREF
  __int64 v15; // [rsp+48h] [rbp-21h] BYREF
  __int64 v16; // [rsp+50h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-11h] BYREF
  __int128 v18; // [rsp+70h] [rbp+7h] BYREF
  __int64 v19; // [rsp+80h] [rbp+17h]
  __int16 v20; // [rsp+D0h] [rbp+67h] BYREF
  int v21; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v22; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a1;
  v15 = 0LL;
  v3 = (*(_BYTE *)(a1 + 408) & 2) == 0;
  v16 = 0LL;
  v5 = v2 + 192;
  v20 = 0;
  v7 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v3 )
  {
    RtlAcquireScalableWriteLock(v2 + 192, &LockHandle);
    v21 = 1;
    v18 = 0LL;
    v19 = 0LL;
    do
    {
      LOWORD(v13) = 0;
      HIDWORD(v14) = PtEnumOverTable(*(_QWORD *)(v5 + 320), 0LL, 0LL, &v18, 0LL, v13, &v21, &v15, v14);
      if ( !v21 )
        break;
      PtGetKey(v15, &v16, &v20);
      v8 = v15;
      if ( v15 )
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
              LODWORD(v14) = 0;
              v22 = 0;
              IppUpdateUnicastRouteLifetimes(v10, v8, (int *)&v14, &v22);
              if ( v22 > a2 )
              {
                v11 = v14;
                v12 = a2 < (unsigned int)v14;
                *(_DWORD *)(v8 + 100) = a2;
                if ( v12 )
                  v11 = a2;
                *(_DWORD *)(v8 + 104) = v11;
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
        v5 = v2 + 192;
      }
    }
    while ( HIDWORD(v14) != -1073741197 );
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 20));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(a1 + 524) = 0;
  }
}
