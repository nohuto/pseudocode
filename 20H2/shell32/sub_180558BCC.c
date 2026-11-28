/*
 * XREFs of sub_180558BCC @ 0x180558BCC
 * Callers:
 *     sub_1802AF450 @ 0x1802AF450 (sub_1802AF450.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805589E0 @ 0x1805589E0 (sub_1805589E0.c)
 *     sub_180558A40 @ 0x180558A40 (sub_180558A40.c)
 */

__int64 __fastcall sub_180558BCC(_QWORD *a1)
{
  __int64 result; // rax
  GUID v3; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  result = sub_180558A40(&v3);
  if ( (int)result >= 0 )
    return sub_1805589E0(&v3, a1);
  return result;
}
