/*
 * XREFs of sub_1804CC380 @ 0x1804CC380
 * Callers:
 *     sub_1804CC770 @ 0x1804CC770 (sub_1804CC770.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804CC380(__int64 a1)
{
  *(_DWORD *)(a1 + 296) = 1;
  *(_QWORD *)a1 = off_1805CDB68;
  *(_QWORD *)(a1 + 8) = off_1805CDBA8;
  *(_QWORD *)(a1 + 16) = off_1805CDBD0;
  *(_QWORD *)(a1 + 32) = off_1805CDBF8;
  *(_QWORD *)(a1 + 40) = off_1805CDC20;
  *(_QWORD *)(a1 + 64) = off_1805CDAD0;
  *(_QWORD *)(a1 + 176) = &off_1805CDAF0;
  *(_QWORD *)(a1 + 240) = off_1805CDC60;
  *(_QWORD *)(a1 + 248) = off_1805CD7C8;
  *(_QWORD *)(a1 + 256) = off_1805CD808;
  *(_QWORD *)(a1 + 264) = off_1805CD840;
  *(_QWORD *)(a1 + 272) = off_1805CD900;
  *(_QWORD *)(a1 + 280) = off_1805CD950;
  *(_QWORD *)(a1 + 288) = off_1805CD9A8;
  _InterlockedDecrement(&dword_1806D7E18);
  return sub_1804CC50C();
}
