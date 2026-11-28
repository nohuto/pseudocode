/*
 * XREFs of sub_180293E90 @ 0x180293E90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180293E90(__int64 a1, const CHAR *a2, unsigned int a3, __int64 a4, __int64 a5, int a6)
{
  WCHAR pwszDst[264]; // [rsp+40h] [rbp-248h] BYREF

  SHAnsiToUnicode(a2, pwszDst, 260);
  return (*(__int64 (__fastcall **)(__int64, WCHAR *, _QWORD, __int64, __int64, int))(*(_QWORD *)a1 + 48LL))(
           a1,
           pwszDst,
           a3,
           a4,
           a5,
           a6);
}
