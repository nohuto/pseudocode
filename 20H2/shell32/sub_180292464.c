/*
 * XREFs of sub_180292464 @ 0x180292464
 * Callers:
 *     sub_1802923AC @ 0x1802923AC (sub_1802923AC.c)
 *     sub_18029308C @ 0x18029308C (sub_18029308C.c)
 *     sub_18039FBE0 @ 0x18039FBE0 (sub_18039FBE0.c)
 *     sub_1803A2548 @ 0x1803A2548 (sub_1803A2548.c)
 *     sub_18045CCF8 @ 0x18045CCF8 (sub_18045CCF8.c)
 *     sub_18045CE70 @ 0x18045CE70 (sub_18045CE70.c)
 *     sub_18045F500 @ 0x18045F500 (sub_18045F500.c)
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

_BOOL8 __fastcall sub_180292464(_QWORD *a1, int a2)
{
  _DWORD *v3; // rax

  v3 = sub_180069C30(8, a2);
  *a1 = v3;
  return v3 != 0LL;
}
