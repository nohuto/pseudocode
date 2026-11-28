/*
 * XREFs of sub_180471C00 @ 0x180471C00
 * Callers:
 *     sub_180471D10 @ 0x180471D10 (sub_180471D10.c)
 *     sub_180479C44 @ 0x180479C44 (sub_180479C44.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B4F38 @ 0x1800B4F38 (sub_1800B4F38.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C5F70 @ 0x1801C5F70 (sub_1801C5F70.c)
 */

void __fastcall sub_180471C00(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_1800B4F38(v2, (void (*)(void))sub_180259690);
    sub_1801C5F70((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
