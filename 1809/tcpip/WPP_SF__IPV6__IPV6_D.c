/*
 * XREFs of WPP_SF__IPV6__IPV6_D @ 0x1C01AA754
 * Callers:
 *     Ipv6pReassemblyTimeout @ 0x1C01A9890 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__IPV6__IPV6_D(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a3fd9da194163eacece6e2a8038a0f2a_Traceguids,
           22LL,
           a4,
           16LL,
           a5,
           16LL,
           (__int64 *)va,
           4LL,
           0LL);
}
