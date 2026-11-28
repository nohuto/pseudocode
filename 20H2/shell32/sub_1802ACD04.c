/*
 * XREFs of sub_1802ACD04 @ 0x1802ACD04
 * Callers:
 *     sub_1802ACE88 @ 0x1802ACE88 (sub_1802ACE88.c)
 *     sub_1804E3D8C @ 0x1804E3D8C (sub_1804E3D8C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802ACD04(__int64 a1, __int64 a2, _WORD *a3)
{
  int v5; // edi

  *a3 = 0;
  v5 = SHCORE_126(a1, L"LocalizedString", a3, 260LL);
  if ( v5 < 0 || !*a3 )
    return (unsigned int)SHCORE_126(a1, &pszStart, a3, 260LL);
  return (unsigned int)v5;
}
