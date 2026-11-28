/*
 * XREFs of sub_1804EA96C @ 0x1804EA96C
 * Callers:
 *     sub_1804E8B00 @ 0x1804E8B00 (sub_1804E8B00.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804EA96C(__int64 a1, int a2)
{
  __int64 result; // rax
  _DWORD v4[2]; // [rsp+20h] [rbp-18h] BYREF

  result = 2147549183LL;
  if ( qword_1806D8768 )
  {
    v4[0] = 8;
    (*(void (__fastcall **)(__int64, _DWORD *, _QWORD))(*(_QWORD *)qword_1806D8768 + 48LL))(qword_1806D8768, v4, 0LL);
    v4[1] = a2;
    return (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(*(_QWORD *)qword_1806D8768 + 56LL))(
             qword_1806D8768,
             v4,
             0LL);
  }
  return result;
}
