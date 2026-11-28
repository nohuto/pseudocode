/*
 * XREFs of Ipv4pResetAutoConfiguredRoutes @ 0x1C00B1AD8
 * Callers:
 *     IppResetAutoConfiguredSettings @ 0x1C00A787C (IppResetAutoConfiguredSettings.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A1F70 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C01A24EC (Icmpv4RouterSolicitationTimeout.c)
 *     Ipv4pStartAdvertising @ 0x1C01A2EC0 (Ipv4pStartAdvertising.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     IppRefreshUnicastRoute @ 0x1C00A0424 (IppRefreshUnicastRoute.c)
 *     IppUpdateUnicastRouteLifetimes @ 0x1C00A1FE4 (IppUpdateUnicastRouteLifetimes.c)
 *     IppDeleteUnicastRoute @ 0x1C00B25AC (IppDeleteUnicastRoute.c)
 */

void __fastcall Ipv4pResetAutoConfiguredRoutes(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  char v5; // r12
  __int64 v6; // r13
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rcx
  unsigned int v10; // eax
  bool v11; // cf
  int v12; // [rsp+28h] [rbp-41h]
  unsigned int v13; // [rsp+40h] [rbp-29h] BYREF
  int v14; // [rsp+44h] [rbp-25h]
  __int64 v15; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v16[8]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v17[3]; // [rsp+58h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+7h] BYREF
  char v19; // [rsp+D0h] [rbp+67h] BYREF
  int v20; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v21; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a1;
  v5 = 0;
  v6 = *(_QWORD *)a1 + 192LL;
  if ( (*(_BYTE *)(a1 + 400) & 2) == 0 )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)a1 + 192LL, &LockHandle);
    v20 = 1;
    memset(v17, 0, sizeof(v17));
    do
    {
      LOWORD(v12) = 0;
      v14 = PtEnumOverTable(*(_QWORD *)(v6 + 320), 0LL, 0LL, v17, 0LL, v12, &v20, &v15, v13);
      if ( !v20 )
        break;
      PtGetKey(v15, v16, &v19);
      v7 = v15;
      if ( v15 )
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
              IppUpdateUnicastRouteLifetimes(v9, v7, (int *)&v13, &v21);
              if ( v21 > a2 )
              {
                v10 = v13;
                v11 = a2 < v13;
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
              v5 = 1;
            }
          }
          v7 = v8;
        }
        while ( v8 );
        v6 = v2 + 192;
      }
    }
    while ( v14 != -1073741197 );
    if ( v5 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 20));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(a1 + 516) = 0;
  }
}
