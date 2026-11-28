/*
 * XREFs of IppSendUnsolicitedNeighborAdvertisement @ 0x1C0086C34
 * Callers:
 *     IppAddressSetTimeout @ 0x1C000E698 (IppAddressSetTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00307E4 (IppGetNextSubInterfaceOnInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0158814 (IppTraceNeighborDiscovery.c)
 */

volatile signed __int32 *__fastcall IppSendUnsolicitedNeighborAdvertisement(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbp
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *result; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  v7 = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(v1, &v7, v4);
    v4 = result;
    if ( !result )
      break;
    v7 = *((_QWORD *)result + 2);
    if ( (int *)v3 == &Ipv4Global )
    {
      if ( dword_1C01E9F14 < 0 )
        IppTraceNeighborDiscovery(v1, **(_QWORD **)(a1 + 16), **(_QWORD **)(a1 + 16), 11LL);
      v6 = **(_QWORD **)(a1 + 16);
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(__int64, __int64, volatile signed __int32 *, _QWORD, __int64, _QWORD, _QWORD))(v3 + 312))(
        v6,
        v1,
        v4,
        0LL,
        a1,
        0LL,
        **(_QWORD **)(a1 + 16));
    }
    else
    {
      if ( dword_1C01E9F14 < 0 )
        IppTraceNeighborDiscovery(v1, &in6addr_any, **(_QWORD **)(a1 + 16), 13LL);
      (*(void (__fastcall **)(volatile signed __int32 *, _QWORD, const IN6_ADDR *, __int64))(v3 + 320))(
        v4,
        0LL,
        &in6addr_any,
        a1);
    }
  }
  return result;
}
