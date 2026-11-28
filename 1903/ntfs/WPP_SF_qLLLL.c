/*
 * XREFs of WPP_SF_qLLLL @ 0x1C0040D54
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C0124634 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qLLLL(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_52b5e8427a0b3bd5b5f619c14dd43210_Traceguids);
}
