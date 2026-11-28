/*
 * XREFs of sub_18023517C @ 0x18023517C
 * Callers:
 *     sub_18023570D @ 0x18023570D (sub_18023570D.c)
 *     sub_1802F52FD @ 0x1802F52FD (sub_1802F52FD.c)
 *     unknown_libname_722 @ 0x1802F67C0 (unknown_libname_722.c)
 *     sub_1804FFEF3 @ 0x1804FFEF3 (sub_1804FFEF3.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 */

void __fastcall sub_18023517C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = a1 + 32;
  if ( *(_DWORD *)(v2 + 24) )
    sub_1800496AC(v2);
  sub_180084290(a1);
}
