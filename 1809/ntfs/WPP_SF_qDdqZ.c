/*
 * XREFs of WPP_SF_qDdqZ @ 0x1C00313C8
 * Callers:
 *     NtfsInsertHashEntry @ 0x1C00AE4E8 (NtfsInsertHashEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDdqZ(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e66f147c965937e36f2854c1239086f5_Traceguids);
}
