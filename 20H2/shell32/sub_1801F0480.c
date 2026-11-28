/*
 * XREFs of sub_1801F0480 @ 0x1801F0480
 * Callers:
 *     sub_180258EF0 @ 0x180258EF0 (sub_180258EF0.c)
 *     sub_1802CCE70 @ 0x1802CCE70 (sub_1802CCE70.c)
 *     sub_180307630 @ 0x180307630 (sub_180307630.c)
 *     sub_180313EE8 @ 0x180313EE8 (sub_180313EE8.c)
 *     sub_1803D8E70 @ 0x1803D8E70 (sub_1803D8E70.c)
 *     sub_18041527C @ 0x18041527C (sub_18041527C.c)
 *     sub_180428900 @ 0x180428900 (sub_180428900.c)
 *     sub_180428950 @ 0x180428950 (sub_180428950.c)
 *     sub_1804289A0 @ 0x1804289A0 (sub_1804289A0.c)
 *     SHELL32_CMountPoint_WantAutorunUI_0 @ 0x18043E548 (SHELL32_CMountPoint_WantAutorunUI_0.c)
 *     sub_180454FC8 @ 0x180454FC8 (sub_180454FC8.c)
 *     sub_1804694F0 @ 0x1804694F0 (sub_1804694F0.c)
 *     sub_1804D8DD0 @ 0x1804D8DD0 (sub_1804D8DD0.c)
 * Callees:
 *     sub_1800B6CC4 @ 0x1800B6CC4 (sub_1800B6CC4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801F0480(HKEY a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  __int64 result; // rax
  BOOL v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4 != 0;
  result = sub_1800B6CC4(a1, a2, a3, 4u, (BYTE *)&v5, 4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
