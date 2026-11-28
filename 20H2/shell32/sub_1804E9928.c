/*
 * XREFs of sub_1804E9928 @ 0x1804E9928
 * Callers:
 *     sub_1804E86A0 @ 0x1804E86A0 (sub_1804E86A0.c)
 *     sub_1804E9E88 @ 0x1804E9E88 (sub_1804E9E88.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E9D10 @ 0x1804E9D10 (sub_1804E9D10.c)
 */

__int64 __fastcall sub_1804E9928(__int64 a1)
{
  __int64 result; // rax
  _BYTE v3[528]; // [rsp+30h] [rbp-228h] BYREF

  result = 0LL;
  if ( !*(_DWORD *)(a1 + 5540) && qword_1806D8768 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, _QWORD))(*(_QWORD *)qword_1806D8768 + 32LL))(
               qword_1806D8768,
               v3,
               260LL,
               0LL);
    if ( (int)result >= 0 )
    {
      result = sub_1804E9D10(a1, v3);
      *(_DWORD *)(a1 + 5540) = 1;
    }
  }
  return result;
}
