/*
 * XREFs of sub_180292408 @ 0x180292408
 * Callers:
 *     sub_1802923AC @ 0x1802923AC (sub_1802923AC.c)
 *     sub_18029308C @ 0x18029308C (sub_18029308C.c)
 *     sub_18039FBE0 @ 0x18039FBE0 (sub_18039FBE0.c)
 *     sub_1803A2548 @ 0x1803A2548 (sub_1803A2548.c)
 *     sub_18045CCF8 @ 0x18045CCF8 (sub_18045CCF8.c)
 *     sub_18045EDD8 @ 0x18045EDD8 (sub_18045EDD8.c)
 *     sub_18045F500 @ 0x18045F500 (sub_18045F500.c)
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 *     sub_1804609D4 @ 0x1804609D4 (sub_1804609D4.c)
 * Callees:
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 */

__int64 __fastcall sub_180292408(__int64 *a1, const void *a2, _DWORD *a3)
{
  int v4; // eax
  int v5; // ecx
  __int64 result; // rax

  v4 = sub_1800A25B0(*a1, 0x7FFFFFFF, a2);
  v5 = v4;
  if ( a3 )
    *a3 = v4;
  result = 2147942414LL;
  if ( v5 != -1 )
    return 0LL;
  return result;
}
