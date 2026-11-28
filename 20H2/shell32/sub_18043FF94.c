/*
 * XREFs of sub_18043FF94 @ 0x18043FF94
 * Callers:
 *     sub_18044B434 @ 0x18044B434 (sub_18044B434.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18043FF94(__int64 a1, IUnknown *a2, __int64 a3)
{
  *(_DWORD *)(a1 + 64) = 1;
  *(_QWORD *)a1 = off_1805C7AA8;
  *(_QWORD *)(a1 + 8) = off_1805C7A10;
  *(_QWORD *)(a1 + 16) = off_1805C7B58;
  *(_QWORD *)(a1 + 24) = off_1805C7B20;
  *(_QWORD *)(a1 + 32) = off_1805C7B00;
  *(_QWORD *)(a1 + 40) = off_1805C7AE0;
  *(_QWORD *)(a1 + 48) = off_1805C7BD0;
  *(_QWORD *)(a1 + 56) = off_1805C7BA8;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 2;
  *(_BYTE *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 156) = 0;
  *(_DWORD *)(a1 + 192) = 128;
  *(_BYTE *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_DWORD *)(a1 + 784) = -1;
  *(_QWORD *)(a1 + 788) = 0LL;
  *(_QWORD *)(a1 + 824) = a3;
  *(_DWORD *)(a1 + 832) = 0;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 800) = 0LL;
  *(_QWORD *)(a1 + 808) = 0LL;
  *(_QWORD *)(a1 + 816) = 0LL;
  IUnknown_Set((IUnknown **)(a1 + 160), a2);
  return a1;
}
