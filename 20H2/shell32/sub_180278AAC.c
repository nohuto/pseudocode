/*
 * XREFs of sub_180278AAC @ 0x180278AAC
 * Callers:
 *     sub_18027D0C0 @ 0x18027D0C0 (sub_18027D0C0.c)
 *     sub_18039C6C0 @ 0x18039C6C0 (sub_18039C6C0.c)
 * Callees:
 *     sub_180518434 @ 0x180518434 (sub_180518434.c)
 *     sub_180518464 @ 0x180518464 (sub_180518464.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180278AAC(__int64 a1)
{
  sub_180518464(a1 + 16);
  sub_180518434(a1 + 24);
  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = off_1805B5CB8;
  *(_QWORD *)(a1 + 8) = off_1805B5D60;
  *(_QWORD *)(a1 + 16) = off_1805B5D18;
  *(_QWORD *)(a1 + 24) = off_1805B5D38;
  return a1;
}
