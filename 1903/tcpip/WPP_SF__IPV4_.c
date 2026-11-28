/*
 * XREFs of WPP_SF__IPV4_ @ 0x1C01A39E8
 * Callers:
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01A3204 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A35D4 (Ipv4pHandleTimestampRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV4_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5b282f74a16a3d0c7707cd92f7526d83_Traceguids,
           a2,
           a4,
           4LL,
           0LL);
}
