/*
 * XREFs of sub_1800C8CD4 @ 0x1800C8CD4
 * Callers:
 *     sub_1800C4F70 @ 0x1800C4F70 (sub_1800C4F70.c)
 *     sub_1800C8C94 @ 0x1800C8C94 (sub_1800C8C94.c)
 * Callees:
 *     sub_180084290 @ 0x180084290 (sub_180084290.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1800C8F3C @ 0x1800C8F3C (sub_1800C8F3C.c)
 *     sub_1801C7E08 @ 0x1801C7E08 (sub_1801C7E08.c)
 */

void __fastcall sub_1800C8CD4(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  sub_1800B5E90((__int64)(a1 + 56));
  sub_180084290((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_1800C8F3C(v2, sub_1800C7CE0);
    sub_1801C7E08(*(_QWORD *)(v3 + 8), a1 + 2);
  }
  *a1 = 3;
}
