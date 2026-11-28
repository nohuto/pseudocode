/*
 * XREFs of sub_1801D2CC4 @ 0x1801D2CC4
 * Callers:
 *     sub_1801D75B4 @ 0x1801D75B4 (sub_1801D75B4.c)
 *     sub_1801D8454 @ 0x1801D8454 (sub_1801D8454.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D151C @ 0x1801D151C (sub_1801D151C.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 */

__int64 __fastcall sub_1801D2CC4(const WCHAR *a1, _QWORD *a2)
{
  __int64 result; // rax
  WCHAR pszName[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = sub_1801D151C(a1, pszName);
  if ( (int)result >= 0 )
    return sub_1802746C8(pszName, 0LL);
  return result;
}
