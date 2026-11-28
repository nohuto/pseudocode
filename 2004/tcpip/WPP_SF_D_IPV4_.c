/*
 * XREFs of WPP_SF_D_IPV4_ @ 0x1C018F95C
 * Callers:
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C018E230 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pAddressInterface @ 0x1C018E370 (Ipv4pAddressInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV4_(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  int v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d3cf327b390e38511a8f34ce3b694336_Traceguids,
           a2,
           &v6,
           4LL,
           a5,
           4LL,
           0LL);
}
