/*
 * XREFs of sub_1801C7F18 @ 0x1801C7F18
 * Callers:
 *     sub_1801C7F8C @ 0x1801C7F8C (sub_1801C7F8C.c)
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 *     sub_1801D9010 @ 0x1801D9010 (sub_1801D9010.c)
 * Callees:
 *     sub_180082EB0 @ 0x180082EB0 (sub_180082EB0.c)
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C7E08 @ 0x1801C7E08 (sub_1801C7E08.c)
 */

void __fastcall sub_1801C7F18(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180082EB0(v2, (void (*)(void))sub_18010E550);
    sub_1801C7E08((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
