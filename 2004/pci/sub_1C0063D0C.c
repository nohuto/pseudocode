/*
 * XREFs of sub_1C0063D0C @ 0x1C0063D0C
 * Callers:
 *     sub_1C004B470 @ 0x1C004B470 (sub_1C004B470.c)
 *     sub_1C0064354 @ 0x1C0064354 (sub_1C0064354.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0063E78 @ 0x1C0063E78 (sub_1C0063E78.c)
 *     sub_1C0063EC4 @ 0x1C0063EC4 (sub_1C0063EC4.c)
 */

__int64 __fastcall sub_1C0063D0C(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rbx
  int v5; // eax

  v3 = a1 + 1008;
  sub_1C000FAC0((__m128 *)(a1 + 1016), 0, 0xF8uLL);
  *(_QWORD *)v3 = a1;
  KeInitializeEvent((PRKEVENT)(v3 + 168), SynchronizationEvent, 1u);
  if ( a2 )
  {
    *(_DWORD *)(v3 + 48) = a2[15];
    *(_QWORD *)(v3 + 208) = sub_1C001E590;
    *(_QWORD *)(v3 + 216) = sub_1C001E660;
    *(_QWORD *)(v3 + 224) = sub_1C001E4C0;
    *(_QWORD *)(v3 + 232) = sub_1C001E600;
    *(_QWORD *)(v3 + 240) = sub_1C001E2C0;
    *(_QWORD *)(v3 + 248) = sub_1C00640F0;
    *(_QWORD *)(v3 + 200) = a2;
    sub_1C0063EC4(*(_QWORD *)(*(_QWORD *)a2 + 144LL) + 1008LL, v3);
  }
  else
  {
    if ( (*(_QWORD *)(a1 + 728) & 0x2000000000LL) != 0
      || *(_QWORD *)(a1 + 712) <= 0xFFFFFFFFuLL
      || *(_QWORD *)(a1 + 720) < 0x10000000uLL )
    {
      *(_QWORD *)v3 = 0LL;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x2000000000uLL);
      return 3221225659LL;
    }
    v5 = *(_DWORD *)(v3 + 48);
    *(_DWORD *)(v3 + 192) |= 2u;
    *(_QWORD *)(v3 + 8) = v3;
    *(_DWORD *)(v3 + 48) = v5 & 0xF0000008 | 0x9900557;
    sub_1C0063E78(v3);
  }
  *(_DWORD *)(v3 + 192) |= 1u;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x800000000uLL);
  return 0LL;
}
