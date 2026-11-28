/*
 * XREFs of IppSendDadSolicitation @ 0x1C00A76F0
 * Callers:
 *     IppAddressSetTimeout @ 0x1C008B048 (IppAddressSetTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00A7798 (IppGetNextSubInterfaceOnInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0183C04 (IppTraceNeighborDiscovery.c)
 */

__int64 __fastcall IppSendDadSolicitation(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbp
  __int64 i; // rbx
  __int64 result; // rax
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  v6 = 0LL;
  for ( i = 0LL;
        ;
        (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(v3 + 304))(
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
    v6 = *(_QWORD *)(result + 16);
    if ( (byte_1C0206F35 & 2) != 0 )
      IppTraceNeighborDiscovery(v1, &in6addr_any, **(_QWORD **)(a1 + 16), 11LL);
  }
  return result;
}
