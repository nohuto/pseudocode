/*
 * XREFs of sub_1800B50EC @ 0x1800B50EC
 * Callers:
 *     sub_1800B50AC @ 0x1800B50AC (sub_1800B50AC.c)
 *     sub_1800C78CC @ 0x1800C78CC (sub_1800C78CC.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B4F38 @ 0x1800B4F38 (sub_1800B4F38.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1801C5F70 @ 0x1801C5F70 (sub_1801C5F70.c)
 */

void __fastcall sub_1800B50EC(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_1800B5E90(a1 + 56);
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_1800B4F38(v2, (void (*)(void))sub_180259690);
    sub_1801C5F70(v3[1], a1 + 2);
  }
  *a1 = 3;
}
