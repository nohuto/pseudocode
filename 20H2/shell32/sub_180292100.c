/*
 * XREFs of sub_180292100 @ 0x180292100
 * Callers:
 *     sub_180293B90 @ 0x180293B90 (sub_180293B90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180292100(__int64 a1)
{
  signed __int32 v1; // eax

  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1805B6448;
  *(_QWORD *)(a1 + 8) = off_1805B6480;
  *(_QWORD *)(a1 + 16) = off_1805B63F0;
  *(_QWORD *)(a1 + 24) = off_1805B6428;
  *(_QWORD *)(a1 + 32) = off_1805B63C0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_DWORD *)(a1 + 224) = 1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_OWORD *)(a1 + 108) = xmmword_18062EFA8;
  v1 = _InterlockedExchangeAdd(&dword_1806DB1E0, 1u);
  *(_DWORD *)(a1 + 100) = -1;
  *(_DWORD *)(a1 + 124) = v1 + 1;
  return a1;
}
