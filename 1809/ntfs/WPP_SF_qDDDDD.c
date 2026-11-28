/*
 * XREFs of WPP_SF_qDDDDD @ 0x1C003ED9C
 * Callers:
 *     MakeRoomForAttribute @ 0x1C0142B9C (MakeRoomForAttribute.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_901022662ec139b5b6edd8714ad5e019_Traceguids);
}
