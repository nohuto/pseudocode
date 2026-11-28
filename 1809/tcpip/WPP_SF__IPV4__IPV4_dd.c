/*
 * XREFs of WPP_SF__IPV4__IPV4_dd @ 0x1C019F2A0
 * Callers:
 *     IPSecTraceFilterV4 @ 0x1C024A914 (IPSecTraceFilterV4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__IPV4__IPV4_dd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v6; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v6 = va_arg(va1, _QWORD);
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_48233709991832c5d766c9c61b43c809_Traceguids,
           11LL,
           a4,
           4LL,
           a5,
           4LL,
           (__int64 *)va,
           4LL,
           va1,
           4LL,
           0LL);
}
