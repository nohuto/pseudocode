/*
 * XREFs of sub_180214080 @ 0x180214080
 * Callers:
 *     sub_180062DE0 @ 0x180062DE0 (sub_180062DE0.c)
 *     sub_180094534 @ 0x180094534 (sub_180094534.c)
 *     SHELL32_711 @ 0x180218920 (SHELL32_711.c)
 *     sub_180286894 @ 0x180286894 (sub_180286894.c)
 *     sub_180291624 @ 0x180291624 (sub_180291624.c)
 *     sub_180291DD0 @ 0x180291DD0 (sub_180291DD0.c)
 *     sub_1802CA890 @ 0x1802CA890 (sub_1802CA890.c)
 *     sub_18032CEE0 @ 0x18032CEE0 (sub_18032CEE0.c)
 *     sub_18034AA40 @ 0x18034AA40 (sub_18034AA40.c)
 *     sub_18034E0B0 @ 0x18034E0B0 (sub_18034E0B0.c)
 *     sub_180352D50 @ 0x180352D50 (sub_180352D50.c)
 *     sub_180397FE8 @ 0x180397FE8 (sub_180397FE8.c)
 *     sub_1803E8240 @ 0x1803E8240 (sub_1803E8240.c)
 *     sub_1804C209C @ 0x1804C209C (sub_1804C209C.c)
 *     sub_1804C2138 @ 0x1804C2138 (sub_1804C2138.c)
 *     sub_1804DD5DC @ 0x1804DD5DC (sub_1804DD5DC.c)
 *     sub_1804DD690 @ 0x1804DD690 (sub_1804DD690.c)
 *     sub_180526C58 @ 0x180526C58 (sub_180526C58.c)
 * Callees:
 *     sub_1800B6CC4 @ 0x1800B6CC4 (sub_1800B6CC4.c)
 */

__int64 __fastcall sub_180214080(HKEY a1, const WCHAR *a2, const WCHAR *a3, BYTE *a4)
{
  unsigned __int64 v4; // rax
  __int64 result; // rax

  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a4[2 * v4] );
  if ( v4 >= 0x7FFFFFFF )
    result = 534LL;
  else
    result = sub_1800B6CC4(a1, a2, a3, 1u, a4, 2 * (int)v4 + 2);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
