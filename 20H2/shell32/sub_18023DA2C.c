/*
 * XREFs of sub_18023DA2C @ 0x18023DA2C
 * Callers:
 *     sub_18023DB1C @ 0x18023DB1C (sub_18023DB1C.c)
 *     sub_18023DB88 @ 0x18023DB88 (sub_18023DB88.c)
 *     sub_18023DBFC @ 0x18023DBFC (sub_18023DBFC.c)
 *     sub_18023DC44 @ 0x18023DC44 (sub_18023DC44.c)
 *     sub_18023DCD4 @ 0x18023DCD4 (sub_18023DCD4.c)
 *     sub_180244208 @ 0x180244208 (sub_180244208.c)
 *     sub_1802444AC @ 0x1802444AC (sub_1802444AC.c)
 *     sub_18024457C @ 0x18024457C (sub_18024457C.c)
 *     sub_180244754 @ 0x180244754 (sub_180244754.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023DA2C(__int64 a1, _OWORD *a2, __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = off_1805B3F10;
  *(_QWORD *)(a1 + 8) = off_1805B3A08;
  *(_QWORD *)(a1 + 16) = off_1805B39E0;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)a3;
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 44) = 1;
  *(_OWORD *)(a1 + 48) = *a2;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = hInstance;
  result = a1;
  *(_DWORD *)(a1 + 144) = 1;
  *(_DWORD *)(a1 + 148) = 12327;
  return result;
}
