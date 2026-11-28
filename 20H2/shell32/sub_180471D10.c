/*
 * XREFs of sub_180471D10 @ 0x180471D10
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_180475B20 @ 0x180475B20 (sub_180475B20.c)
 *     sub_180476AE0 @ 0x180476AE0 (sub_180476AE0.c)
 *     sub_180476E38 @ 0x180476E38 (sub_180476E38.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180471C00 @ 0x180471C00 (sub_180471C00.c)
 *     sub_180473038 @ 0x180473038 (sub_180473038.c)
 *     sub_180479C44 @ 0x180479C44 (sub_180479C44.c)
 */

void __fastcall sub_180471D10(__int64 a1)
{
  *(_QWORD *)a1 = off_1805CAAC0;
  sub_180473038();
  sub_180479C44(a1 + 304);
  sub_180471C00((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800496AC(a1 + 8);
}
