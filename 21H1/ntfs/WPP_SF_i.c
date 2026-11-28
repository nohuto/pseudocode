/*
 * XREFs of WPP_SF_i @ 0x1C0043220
 * Callers:
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002DFA4 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_i(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4e1ebec4569330efff8858a1368d348f_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           0LL);
}
