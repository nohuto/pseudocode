/*
 * XREFs of sub_18030CA58 @ 0x18030CA58
 * Callers:
 *     sub_180310764 @ 0x180310764 (sub_180310764.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18030CA58(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v5);
  if ( (int)result >= 0 && (v5 & 0x200) != 0 )
    return (*(__int64 (__fastcall **)(__int64, const IID *, __int64))(*(_QWORD *)a2 + 56LL))(
             a2,
             &stru_18060E110,
             a1 + 200);
  return result;
}
