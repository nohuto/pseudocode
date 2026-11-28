/*
 * XREFs of WPP_SF_qDDDDD @ 0x1C0040600
 * Callers:
 *     MakeRoomForAttribute @ 0x1C01583A4 (MakeRoomForAttribute.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d21a9483d199308907d16618b7eb899c_Traceguids);
}
