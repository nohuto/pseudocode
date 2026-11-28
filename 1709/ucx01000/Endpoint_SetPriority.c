/*
 * XREFs of Endpoint_SetPriority @ 0x1C000C550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C001CA40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_SetPriority(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a3,
             off_1C0021378);
  if ( *(_QWORD *)(result + 184) )
  {
    v8 = a4;
    v7 = 0x10000000CLL;
    return (*(__int64 (__fastcall **)(__int64, __int64 *))(result + 184))(a3, &v7);
  }
  return result;
}
