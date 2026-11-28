/*
 * XREFs of sub_1801C8B88 @ 0x1801C8B88
 * Callers:
 *     sub_1801CF3C4 @ 0x1801CF3C4 (sub_1801CF3C4.c)
 *     sub_18042708C @ 0x18042708C (sub_18042708C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 */

__int64 __fastcall sub_1801C8B88(unsigned int a1, _QWORD *a2)
{
  WCHAR pszName; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  api_ms_win_shcore_path_l1_1_0_172(&pszName, a1);
  if ( pszName )
    return sub_1802746C8(&pszName, 0LL);
  else
    return 2147500037LL;
}
