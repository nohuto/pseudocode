/*
 * XREFs of sub_180240D30 @ 0x180240D30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023EAE8 @ 0x18023EAE8 (sub_18023EAE8.c)
 */

__int64 __fastcall sub_180240D30(__int64 a1, unsigned int a2, void **a3)
{
  __int64 result; // rax
  __int64 v7; // r9
  _DWORD v8[132]; // [rsp+40h] [rbp-238h] BYREF

  memset(v8, 0, 0x20CuLL);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 152) + 40LL))(
             *(_QWORD *)(a1 + 152),
             a2,
             v8);
  if ( (int)result >= 0 )
    return sub_18023EAE8(a2, (LARGE_INTEGER)a2, a1 + 24, v7, 0LL, (__int64)&v8[1], a3);
  return result;
}
