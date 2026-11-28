/*
 * XREFs of Ipv6pRouterDiscoveryTimeout @ 0x1C0095C58
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x1C0031C90 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C00936C4 (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C0095DA4 (Ipv6pRouterSolicitationTimeout.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0098B68 (IppScheduleActiveReferenceProcessing.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     IppRouterAdvertisementTimeout @ 0x1C018C024 (IppRouterAdvertisementTimeout.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A8964 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 */

void __fastcall Ipv6pRouterDiscoveryTimeout(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  char v6; // r14
  char v7; // r12
  __int64 v9; // rcx
  int v10; // esi
  int v11; // r8d
  __int64 v12; // rdi
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-20h] BYREF

  v13 = 0LL;
  v3 = a1 + 384;
  v15[0] = 0LL;
  v15[1] = 0LL;
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v10 = *(_DWORD *)(a1 + 484);
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    LOBYTE(v9) = a3;
    v7 = IppRouterAdvertisementTimeout(v9, a1, a2, &v13);
  }
  else
  {
    v6 = Ipv6pRouterSolicitationTimeout(a1, a2, v15, &v13);
    if ( !v6 )
    {
      LOBYTE(v11) = 1;
      IppScheduleActiveReferenceProcessing(a1, 0, v11, 1, 2);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v12 = v13;
  if ( v7 )
  {
    Ipv6pSendRouterAdvertisementOnAllSubInterfaces(a1, v13);
  }
  else if ( v6 )
  {
    Ipv6pSendRouterSolicitationOnAllSubInterfaces(a1, (__int64)v15, v13);
  }
  if ( v12 )
    IppDereferenceLocalAddress(v12);
  if ( a3 || v10 && (int)(v10 - a2) <= 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20804LL);
    ++IppTimerProtocolTimersProcessed;
  }
}
