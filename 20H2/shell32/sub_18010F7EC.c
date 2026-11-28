/*
 * XREFs of sub_18010F7EC @ 0x18010F7EC
 * Callers:
 *     sub_18010F7AC @ 0x18010F7AC (sub_18010F7AC.c)
 *     sub_180110AA4 @ 0x180110AA4 (sub_180110AA4.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_18010F9F8 @ 0x18010F9F8 (sub_18010F9F8.c)
 *     sub_1801E2FE0 @ 0x1801E2FE0 (sub_1801E2FE0.c)
 */

void __fastcall sub_18010F7EC(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_18010F9F8(v2, sub_1801E2100);
    sub_1801E2FE0(*(_QWORD *)(v3 + 8), a1 + 2);
  }
  *a1 = 3;
}
