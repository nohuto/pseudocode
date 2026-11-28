/*
 * XREFs of sub_1800C9878 @ 0x1800C9878
 * Callers:
 *     sub_1800C97AC @ 0x1800C97AC (sub_1800C97AC.c)
 *     sub_180514854 @ 0x180514854 (sub_180514854.c)
 *     sub_18051F8E8 @ 0x18051F8E8 (sub_18051F8E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C9878(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = off_18058C830;
  *(_QWORD *)(a1 + 8) = off_18058C810;
  *(_QWORD *)(a1 + 16) = off_18058C7E8;
  result = a1;
  *(_DWORD *)(a1 + 24) = 1;
  *(_DWORD *)(a1 + 56) = 0;
  *(IID *)(a1 + 40) = stru_180602260;
  return result;
}
