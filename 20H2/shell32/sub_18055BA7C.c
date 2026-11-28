/*
 * XREFs of sub_18055BA7C @ 0x18055BA7C
 * Callers:
 *     sub_18055B680 @ 0x18055B680 (sub_18055B680.c)
 * Callees:
 *     sub_18055B89C @ 0x18055B89C (sub_18055B89C.c)
 */

__int64 __fastcall sub_18055BA7C(__int64 a1)
{
  sub_18055B89C((_QWORD *)a1);
  *(_QWORD *)(a1 + 256) = &off_1805A8EC0;
  *(_QWORD *)(a1 + 264) = 0LL;
  SHGetThreadRef((IUnknown **)(a1 + 264));
  *(_QWORD *)a1 = &off_1805D1DB8;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805D23A8;
  *(_QWORD *)(a1 + 16) = off_1805D1F38;
  *(_QWORD *)(a1 + 24) = off_1805D1E10;
  *(_QWORD *)(a1 + 32) = off_1805D1EF0;
  *(_QWORD *)(a1 + 128) = off_1805D1F78;
  *(_QWORD *)(a1 + 136) = off_1805D1E70;
  *(_QWORD *)(a1 + 144) = off_1805D1FB0;
  *(_QWORD *)(a1 + 192) = off_1805D2300;
  *(_QWORD *)(a1 + 208) = off_1805D2090;
  *(_QWORD *)(a1 + 216) = off_1805D2450;
  *(_QWORD *)(a1 + 224) = off_1805D2588;
  *(_QWORD *)(a1 + 232) = off_1805D2500;
  *(_QWORD *)(a1 + 256) = &off_1805D2268;
  return a1;
}
