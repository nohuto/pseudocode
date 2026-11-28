/*
 * XREFs of WPP_SF__guid_d @ 0x1C01714C4
 * Callers:
 *     EQoSInitializePolicyGlobals @ 0x1C025EFA0 (EQoSInitializePolicyGlobals.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__guid_d(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5f4aa15121083e0886c6ca85adb273d1_Traceguids,
           11LL,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           0LL);
}
