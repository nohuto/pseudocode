/*
 * XREFs of sub_18026CD00 @ 0x18026CD00
 * Callers:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_1800C0D04 @ 0x1800C0D04 (sub_1800C0D04.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_18008F344 @ 0x18008F344 (sub_18008F344.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801E2FE0 @ 0x1801E2FE0 (sub_1801E2FE0.c)
 */

void __fastcall sub_18026CD00(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90(a1 + 224);
  sub_180084290(a1 + 40);
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v3 = sub_18008F344(v2, sub_18010E470);
    sub_1801E2FE0((_DWORD *)v3[1], (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
