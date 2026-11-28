/*
 * XREFs of WPP_SF__IPV4__IPV4_ @ 0x1C0192FE8
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C0192A30 (IgmpReceiveDatagrams.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV4__IPV4_(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_fb761baded633c6bcb996810f46e8ada_Traceguids,
           12LL,
           a4,
           4LL,
           a5,
           4LL,
           0LL);
}
