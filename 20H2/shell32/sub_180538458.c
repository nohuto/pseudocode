/*
 * XREFs of sub_180538458 @ 0x180538458
 * Callers:
 *     sub_180539380 @ 0x180539380 (sub_180539380.c)
 * Callees:
 *     sub_180531098 @ 0x180531098 (sub_180531098.c)
 */

__int64 __fastcall sub_180538458(__int64 a1)
{
  sub_180531098((_QWORD *)a1);
  *(_DWORD *)(a1 + 512) |= 1u;
  *(_DWORD *)(a1 + 472) |= 0x1000u;
  *(_QWORD *)a1 = &off_1805D08C0;
  *(_QWORD *)(a1 + 16) = off_1805D07F8;
  *(_QWORD *)(a1 + 24) = off_1805D07C0;
  *(_QWORD *)(a1 + 32) = off_1805D0880;
  *(_QWORD *)(a1 + 40) = off_1805D0858;
  *(_QWORD *)(a1 + 48) = off_1805D0AC0;
  *(_QWORD *)(a1 + 56) = off_1805D0AA0;
  *(_QWORD *)(a1 + 96) = off_1805D0CA0;
  *(_QWORD *)(a1 + 104) = off_1805D0AE0;
  *(_QWORD *)(a1 + 112) = off_1805D0A28;
  *(_QWORD *)(a1 + 120) = off_1805D09C8;
  *(_QWORD *)(a1 + 128) = off_1805D0A78;
  *(_QWORD *)(a1 + 264) = off_1805D0A48;
  *(_QWORD *)(a1 + 272) = off_1805D0958;
  *(_QWORD *)(a1 + 280) = off_1805D0938;
  *(_QWORD *)(a1 + 288) = &off_1805D09A8;
  *(_QWORD *)(a1 + 480) = off_1805D0988;
  *(_QWORD *)(a1 + 488) = off_1805D0900;
  return a1;
}
