/*
 * XREFs of WPP_SF_D_IPV6_ @ 0x1C018AC60
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C00B3250 (Ipv6pAddressInterface.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00DB0F0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pInitializeSubInterface @ 0x1C00DC3A0 (Ipv6pInitializeSubInterface.c)
 *     IppSendRedirect @ 0x1C018A88C (IppSendRedirect.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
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
