/*
 * XREFs of IppSendUnsolicitedNeighborAdvertisement @ 0x1C00A7610
 * Callers:
 *     IppAddressSetTimeout @ 0x1C008B048 (IppAddressSetTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00A7798 (IppGetNextSubInterfaceOnInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0183C04 (IppTraceNeighborDiscovery.c)
 */

__int64 __fastcall IppSendUnsolicitedNeighborAdvertisement(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 result; // rax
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
    v7 = *(_QWORD *)(result + 16);
    if ( (char *)v3 == &Ipv4Global )
    {
      if ( (byte_1C0206F35 & 2) != 0 )
        IppTraceNeighborDiscovery(v1, **(_QWORD **)(a1 + 16), **(_QWORD **)(a1 + 16), 11LL);
      v6 = **(_QWORD **)(a1 + 16);
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, _QWORD, _QWORD))(v3 + 304))(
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
      if ( (byte_1C0206F35 & 2) != 0 )
        IppTraceNeighborDiscovery(v1, &in6addr_any, **(_QWORD **)(a1 + 16), 13LL);
      (*(void (__fastcall **)(__int64, _QWORD, const IN6_ADDR *, __int64))(v3 + 312))(v4, 0LL, &in6addr_any, a1);
    }
  }
  return result;
}
