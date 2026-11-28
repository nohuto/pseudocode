/*
 * XREFs of sub_180084090 @ 0x180084090
 * Callers:
 *     sub_180083B7C @ 0x180083B7C (sub_180083B7C.c)
 *     sub_180083DE8 @ 0x180083DE8 (sub_180083DE8.c)
 *     sub_180083E24 @ 0x180083E24 (sub_180083E24.c)
 * Callees:
 *     sub_180048904 @ 0x180048904 (sub_180048904.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180084240 @ 0x180084240 (sub_180084240.c)
 *     sub_1800842C0 @ 0x1800842C0 (sub_1800842C0.c)
 */

__int64 __fastcall sub_180084090(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  bool v7; // zf

  *(_QWORD *)a1 = &off_180590E00;
  sub_180048904(a1 + 8, a1, 0LL, a3);
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_BYTE *)(a1 + 60) = *(_BYTE *)(a2 + 60);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_DWORD *)(a2 + 56) = 0;
  *(_BYTE *)(a2 + 60) = 0;
  *(_OWORD *)(a1 + 96) = 0LL;
  *(_OWORD *)(a1 + 112) = 0LL;
  sub_180084240(a1 + 96, a2 + 96);
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a2 + 128);
  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a2 + 132);
  sub_1800842C0(a1 + 136, a2 + 136);
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = *(_QWORD *)(a2 + 304);
  *(_QWORD *)(a2 + 304) = 0LL;
  v5 = *(_QWORD *)(a1 + 304);
  v6 = v5 + 8;
  if ( !v5 )
    v6 = a1 + 56;
  *(_QWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 40) = v6 + 40;
  v7 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = a2 + 56;
  if ( !v7 )
    sub_1800496AC(a2 + 8);
  return a1;
}
