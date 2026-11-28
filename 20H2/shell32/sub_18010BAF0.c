/*
 * XREFs of sub_18010BAF0 @ 0x18010BAF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AED74 @ 0x1800AED74 (sub_1800AED74.c)
 *     sub_18010BB38 @ 0x18010BB38 (sub_18010BB38.c)
 */

__int64 __fastcall sub_18010BAF0(__int64 a1)
{
  int v2; // edi
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = sub_1800AED74(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 76), &v4);
  if ( v2 >= 0 && v4 )
    sub_18010BB38(*(_QWORD *)(a1 + 80));
  return (unsigned int)v2;
}
