/*
 * XREFs of sub_180558980 @ 0x180558980
 * Callers:
 *     sub_180395B5C @ 0x180395B5C (sub_180395B5C.c)
 *     sub_180395F70 @ 0x180395F70 (sub_180395F70.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180558E10 @ 0x180558E10 (sub_180558E10.c)
 *     sub_180559C54 @ 0x180559C54 (sub_180559C54.c)
 */

__int64 __fastcall sub_180558980(GUID *a1, _QWORD *a2)
{
  __int64 result; // rax
  _BYTE v4[528]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = sub_180559C54(a1);
  if ( (int)result >= 0 )
    return sub_180558E10(v4, a2);
  return result;
}
