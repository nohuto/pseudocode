/*
 * XREFs of sub_1800EB844 @ 0x1800EB844
 * Callers:
 *     sub_1800EB7BC @ 0x1800EB7BC (sub_1800EB7BC.c)
 *     sub_18033DB58 @ 0x18033DB58 (sub_18033DB58.c)
 *     sub_18050EBE0 @ 0x18050EBE0 (sub_18050EBE0.c)
 *     sub_18050EC88 @ 0x18050EC88 (sub_18050EC88.c)
 *     sub_18050EE00 @ 0x18050EE00 (sub_18050EE00.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     sub_1800EB88C @ 0x1800EB88C (sub_1800EB88C.c)
 */

__int64 __fastcall sub_1800EB844(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int v5; // edi
  _WORD *v7; // rbx
  _WORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 144);
  v3 = 0;
  v5 = v2;
  if ( a2 > v2 )
  {
    do
      v5 *= 4;
    while ( a2 > v5 );
    if ( v5 != v2 )
    {
      v3 = sub_1800B1060(a1, 64, v5, &v8);
      if ( v3 >= 0 )
      {
        v7 = v8;
        v3 = sub_180055790(v8, v5, *(_QWORD *)(a1 + 136));
        sub_1800EB88C(a1);
        *(_DWORD *)(a1 + 144) = v5;
        *(_QWORD *)(a1 + 136) = v7;
      }
    }
  }
  return (unsigned int)v3;
}
