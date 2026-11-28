/*
 * XREFs of sub_180487BD8 @ 0x180487BD8
 * Callers:
 *     sub_180368E10 @ 0x180368E10 (sub_180368E10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180487BD8(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 112) = 1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805CB388;
  *(_QWORD *)(a1 + 16) = off_1805CB348;
  *(_QWORD *)(a1 + 24) = off_1805CB3D8;
  *(_QWORD *)(a1 + 32) = off_1805CB3B0;
  *(_QWORD *)(a1 + 40) = off_1805CB4E8;
  *(_QWORD *)(a1 + 48) = off_1805CB4C8;
  *(_QWORD *)(a1 + 56) = off_1805CB528;
  *(_QWORD *)(a1 + 64) = off_1805CB508;
  *(_QWORD *)(a1 + 72) = off_1805CB570;
  *(_QWORD *)(a1 + 80) = off_1805CB550;
  *(_QWORD *)(a1 + 88) = off_1805CB5B0;
  *(_QWORD *)(a1 + 96) = off_1805CB590;
  *(_QWORD *)(a1 + 104) = off_1805CB328;
  result = a1;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 144) = 0;
  return result;
}
