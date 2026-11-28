/*
 * XREFs of WPP_SF_D_IPV6_ @ 0x1C0163534
 * Callers:
 *     IppSendRedirect @ 0x1C0163170 (IppSendRedirect.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0187BF0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pAddressInterface @ 0x1C0187D60 (Ipv6pAddressInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x1C01887B0 (Ipv6pInitializeSubInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV6_(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  int v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v6,
           4LL,
           a5,
           16LL,
           0LL);
}
