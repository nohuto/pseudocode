/*
 * XREFs of sub_1801D2D30 @ 0x1801D2D30
 * Callers:
 *     sub_1800D67D0 @ 0x1800D67D0 (sub_1800D67D0.c)
 *     sub_1801CE694 @ 0x1801CE694 (sub_1801CE694.c)
 *     sub_1801D5204 @ 0x1801D5204 (sub_1801D5204.c)
 *     sub_1801D76E8 @ 0x1801D76E8 (sub_1801D76E8.c)
 *     sub_1801D8A1C @ 0x1801D8A1C (sub_1801D8A1C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 */

__int64 __fastcall sub_1801D2D30(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  WCHAR pszName[2]; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  result = sub_1801D25E0(a1, pszName);
  if ( (int)result >= 0 )
  {
    api_ms_win_shcore_path_l1_1_0_172(pszName, *(unsigned int *)pszName);
    if ( pszName[0] )
      return sub_1802746C8(pszName, 0LL);
    else
      return 2147500037LL;
  }
  return result;
}
