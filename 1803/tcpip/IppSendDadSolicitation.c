/*
 * XREFs of IppSendDadSolicitation @ 0x1C00864E8
 * Callers:
 *     IppAddressSetTimeout @ 0x1C000E698 (IppAddressSetTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00307E4 (IppGetNextSubInterfaceOnInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0158814 (IppTraceNeighborDiscovery.c)
 */

volatile signed __int32 *__fastcall IppSendDadSolicitation(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbp
  volatile signed __int32 *i; // rbx
  volatile signed __int32 *result; // rax
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  v6 = 0LL;
  for ( i = 0LL;
        ;
        (*(void (__fastcall **)(_QWORD, __int64, volatile signed __int32 *, _QWORD, _QWORD, _QWORD, _QWORD))(v3 + 312))(
          0LL,
          v1,
          i,
          0LL,
          0LL,
          0LL,
          **(_QWORD **)(a1 + 16)) )
  {
    result = IppGetNextSubInterfaceOnInterface(v1, &v6, i);
    i = result;
    if ( !result )
      break;
    v6 = *((_QWORD *)result + 2);
    if ( dword_1C01E9F14 < 0 )
      IppTraceNeighborDiscovery(v1, &in6addr_any, **(_QWORD **)(a1 + 16), 11LL);
  }
  return result;
}
