/*
 * XREFs of sub_180269F14 @ 0x180269F14
 * Callers:
 *     sub_180269FC4 @ 0x180269FC4 (sub_180269FC4.c)
 *     sub_18026A03C @ 0x18026A03C (sub_18026A03C.c)
 *     sub_18026CA4C @ 0x18026CA4C (sub_18026CA4C.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1800F5E00 @ 0x1800F5E00 (sub_1800F5E00.c)
 *     sub_1801C5F70 @ 0x1801C5F70 (sub_1801C5F70.c)
 */

void __fastcall sub_180269F14(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_1800F5E00(v2, (void (*)(void))sub_180269C60);
    sub_1801C5F70((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
