/*
 * XREFs of sub_1800A4B90 @ 0x1800A4B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180048F7C @ 0x180048F7C (sub_180048F7C.c)
 *     sub_18004DB88 @ 0x18004DB88 (sub_18004DB88.c)
 *     sub_1800A4C1C @ 0x1800A4C1C (sub_1800A4C1C.c)
 */

__int64 __fastcall sub_1800A4B90(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v3; // edi
  __int64 v4; // rcx
  unsigned __int16 *v5; // rbp

  v1 = *(_QWORD *)(a1 + 48);
  v3 = 0;
  v4 = *(_QWORD *)(v1 + 40);
  if ( v4 )
  {
    v5 = *(unsigned __int16 **)(a1 + 8);
    if ( (int)sub_180048F7C(v4, v5, a1) < 0 )
      return v3;
    sub_18004DB88(v1, v5);
    v1 = *(_QWORD *)(a1 + 48);
  }
  if ( (int)sub_1800A4C1C(v1, *(_QWORD *)(a1 + 88), a1) >= 0 )
  {
    v3 = 1;
    sub_18004DB88(*(_QWORD *)(a1 + 48), *(unsigned __int16 **)(a1 + 88));
  }
  return v3;
}
