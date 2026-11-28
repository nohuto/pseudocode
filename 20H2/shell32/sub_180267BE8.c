/*
 * XREFs of sub_180267BE8 @ 0x180267BE8
 * Callers:
 *     sub_1801CD7A8 @ 0x1801CD7A8 (sub_1801CD7A8.c)
 *     sub_1801D5E94 @ 0x1801D5E94 (sub_1801D5E94.c)
 *     sub_1801D7380 @ 0x1801D7380 (sub_1801D7380.c)
 *     SHELL32_205 @ 0x1801DB3A0 (SHELL32_205.c)
 *     sub_1803EE850 @ 0x1803EE850 (sub_1803EE850.c)
 *     sub_1804290C0 @ 0x1804290C0 (sub_1804290C0.c)
 *     sub_18044D8D0 @ 0x18044D8D0 (sub_18044D8D0.c)
 *     sub_180455BD4 @ 0x180455BD4 (sub_180455BD4.c)
 *     sub_180455DA8 @ 0x180455DA8 (sub_180455DA8.c)
 * Callees:
 *     SHGetStockIconInfo @ 0x1800F83D0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

HRESULT __fastcall sub_180267BE8(SHSTOCKICONID siid, UINT uFlags, HICON *a3)
{
  HRESULT result; // eax
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-248h] BYREF

  *a3 = 0LL;
  memset(&psii.cbSize + 1, 0, 0x21CuLL);
  psii.cbSize = 544;
  result = SHGetStockIconInfo(siid, uFlags, &psii);
  if ( result >= 0 )
    *a3 = psii.hIcon;
  return result;
}
