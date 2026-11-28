/*
 * XREFs of sub_1801D2C40 @ 0x1801D2C40
 * Callers:
 *     sub_1801CF5A0 @ 0x1801CF5A0 (sub_1801CF5A0.c)
 *     sub_1801D0F60 @ 0x1801D0F60 (sub_1801D0F60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 */

__int64 __fastcall sub_1801D2C40(unsigned int a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  WCHAR pszName; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v2 = -2147024809;
  api_ms_win_shcore_path_l1_1_0_172(&pszName, a1);
  if ( pszName )
    return (unsigned int)sub_1802746C8(&pszName, 0LL);
  return v2;
}
