/*
 * XREFs of sub_1C005130C @ 0x1C005130C
 * Callers:
 *     sub_1C0050DC0 @ 0x1C0050DC0 (sub_1C0050DC0.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C0067D9C @ 0x1C0067D9C (sub_1C0067D9C.c)
 */

__int64 __fastcall sub_1C005130C(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v4; // r8d
  __int64 v5; // rcx
  __int16 v6; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 120) = -1;
  sub_1C000A2E0(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 120), *(unsigned __int16 *)(a1 + 112) + 4, 4u);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 829);
  sub_1C000A2E0(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 124), *(unsigned __int16 *)(a1 + 112) + 8, 4u);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a1 + 833);
  sub_1C000A2E0(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 128), *(unsigned __int16 *)(a1 + 112) + 12, 4u);
  *(_DWORD *)(a1 + 132) = -1;
  sub_1C000A2E0(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 132), *(unsigned __int16 *)(a1 + 112) + 16, 4u);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a1 + 837);
  sub_1C000A2E0(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 136), *(unsigned __int16 *)(a1 + 112) + 20, 4u);
  *(_DWORD *)(a1 + 140) = *(_DWORD *)(a1 + 841);
  sub_1C000A2E0(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 140), *(unsigned __int16 *)(a1 + 112) + 24, 4u);
  sub_1C000AB60(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 116), *(unsigned __int16 *)(a1 + 112), 0x2Cu);
  v2 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 42) = *(_WORD *)(a1 + 825) | *(_WORD *)(a1 + 42) & 0xFFF8;
  v6 = 15;
  sub_1C000A2E0(v2, (unsigned __int8 *)&v6, *(unsigned __int8 *)(v2 + 60) + 10, 2u);
  if ( *(_WORD *)(a1 + 114) )
  {
    sub_1C0067D9C();
    v4 = *(unsigned __int16 *)(a1 + 114) + 6;
    v5 = *(_QWORD *)(a1 + 8);
    *(_WORD *)(a1 + 198) = *(_WORD *)(a1 + 198) & 0xFFFC | 1;
    sub_1C000A2E0(v5, (unsigned __int8 *)(a1 + 198), v4, 2u);
  }
  return 0LL;
}
