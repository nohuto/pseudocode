/*
 * XREFs of IppPerformDeferredAhProcessing @ 0x1C019693C
 * Callers:
 *     IppAhProcessPacket @ 0x1C0196510 (IppAhProcessPacket.c)
 *     Ipv6pAuthenticateOptions @ 0x1C01ADC10 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C01ADD30 (Ipv6pAuthenticateRoutingHeader.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppPerformDeferredAhProcessing(
        __int64 a1,
        __int64 a2,
        void *a3,
        char a4,
        unsigned __int8 a5,
        char a6)
{
  void *v6; // rdi
  unsigned int v8; // esi

  v6 = a3;
  LOBYTE(a3) = a6;
  v8 = (*(__int64 (__fastcall **)(__int64, void *, void *))(((a5 + 8LL) << 6) + a1))(a2, v6, a3);
  if ( a4 )
    ExFreePoolWithTag(v6, 0);
  return v8;
}
