/*
 * XREFs of sub_1805475A0 @ 0x1805475A0
 * Callers:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 *     sub_180549480 @ 0x180549480 (sub_180549480.c)
 * Callees:
 *     sub_1800AD43C @ 0x1800AD43C (sub_1800AD43C.c)
 *     sub_18053CC14 @ 0x18053CC14 (sub_18053CC14.c)
 *     sub_180548460 @ 0x180548460 (sub_180548460.c)
 *     sub_18054A2F8 @ 0x18054A2F8 (sub_18054A2F8.c)
 */

__int64 __fastcall sub_1805475A0(__int64 a1, int a2, int a3)
{
  __int64 v5; // rdx
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 120) & 0x1000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 148LL) = a2;
    sub_1800AD43C(*(_QWORD *)(a1 + 40), a1);
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) |= 4u;
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) & 0xFFFFFFF7 | (a3 != 0 ? 8 : 0);
    sub_18053CC14(*(_QWORD *)(a1 + 40), 1, 0LL, 1);
    LOBYTE(v5) = 2;
    sub_180548460(a1, v5);
    return sub_18054A2F8(a1, 32776LL);
  }
  return result;
}
