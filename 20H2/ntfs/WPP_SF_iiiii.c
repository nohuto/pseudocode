/*
 * XREFs of WPP_SF_iiiii @ 0x1C0043C3C
 * Callers:
 *     NtfsSetTPMap @ 0x1C01F829C (NtfsSetTPMap.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_iiiii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_626e86d0b89533fad261b7fe7670eb2f_Traceguids);
}
