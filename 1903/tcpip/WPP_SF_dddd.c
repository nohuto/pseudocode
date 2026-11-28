/*
 * XREFs of WPP_SF_dddd @ 0x1C01A0EF0
 * Callers:
 *     IsTrafficMatchV4 @ 0x1C0252EDC (IsTrafficMatchV4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_767fd2dc0f4b382ca1ad0f75c63f69f0_Traceguids);
}
