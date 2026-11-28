/*
 * XREFs of Ipv6pResetAutoConfiguredSettings @ 0x1C007CFFC
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C007D1FC (Ipv6pRouterSolicitationTimeout.c)
 *     IppResetAutoConfiguredSettings @ 0x1C007F308 (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C0184404 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C0184D50 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C0184DF0 (Ipv6pStopAdvertising.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C007ED58 (IppIsRouterDiscoveryEnabled.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C007F184 (Ipv6pResetAutoConfiguredAddresses.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C007F364 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C0183FF0 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C0184E70 (Ipv6pTraceRaDnsEvent.c)
 */

void __fastcall Ipv6pResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 *v7; // r15
  __int64 *i; // rdi
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  _QWORD *v12; // r14
  _QWORD *j; // rdi
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  int v17; // [rsp+40h] [rbp-48h] BYREF
  __int64 v18; // [rsp+48h] [rbp-40h]
  int v19; // [rsp+50h] [rbp-38h]
  int v20; // [rsp+54h] [rbp-34h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-30h] BYREF

  Ipv6pResetAutoConfiguredAddresses();
  Ipv6pResetAutoConfiguredRoutes(a1, a2);
  if ( (*(_BYTE *)(a1 + 400) & 2) == 0 && (unsigned __int8)IppIsRouterDiscoveryEnabled(a1) )
    *(_BYTE *)(a1 + 401) &= 0xFCu;
  v4 = *(_QWORD *)(a1 + 992);
  if ( v4 )
  {
    v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    RtlAcquireScalableWriteLock(*(_QWORD *)(a1 + 992), &LockHandle);
    v7 = (__int64 *)(v4 + 328);
    for ( i = *(__int64 **)(v4 + 328); i != v7; i = (__int64 *)*i )
    {
      v9 = *((_DWORD *)i + 4);
      if ( v9 == -1 )
      {
        v11 = -1;
      }
      else
      {
        v10 = v5 - *((_DWORD *)i + 5);
        if ( v10 < v9 )
          v11 = v9 - v10;
        else
          v11 = 0;
      }
      *((_DWORD *)i + 4) = v11;
      if ( v11 > a2 )
      {
        *((_DWORD *)i + 4) = a2;
        v11 = a2;
      }
      *((_DWORD *)i + 5) = v5;
      Ipv6pTraceRaDnsEvent(4, a1, (_DWORD)i + 24, (_DWORD)i + 40, 0LL, v11, v5, v5);
    }
    v12 = (_QWORD *)(v4 + 344);
    for ( j = (_QWORD *)*v12; j != v12; j = (_QWORD *)*j )
    {
      v14 = *((_DWORD *)j + 4);
      if ( v14 == -1 )
      {
        v16 = -1;
      }
      else
      {
        v15 = v5 - *((_DWORD *)j + 5);
        if ( v15 < v14 )
          v16 = v14 - v15;
        else
          v16 = 0;
      }
      *((_DWORD *)j + 4) = v16;
      if ( v16 > a2 )
      {
        *((_DWORD *)j + 4) = a2;
        v16 = a2;
      }
      *((_DWORD *)j + 5) = v5;
      Ipv6pTraceRaDnsEvent(4, a1, (_DWORD)j + 24, 0, (__int64)(j + 5), v16, v5, v5);
    }
    if ( !a2 && ((__int64 *)*v7 != v7 || (_QWORD *)*v12 != v12) )
    {
      v18 = 0LL;
      v19 = 0;
      v20 = 0;
      v17 = 1;
      Ipv6pNotifyRouterInformationChange(a1, v6, &v17);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
