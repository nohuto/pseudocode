/*
 * XREFs of sub_1801E3330 @ 0x1801E3330
 * Callers:
 *     sub_180514938 @ 0x180514938 (sub_180514938.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E3330(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)a1 = off_18058C830;
  *(_QWORD *)(a1 + 8) = off_18058C810;
  *(_QWORD *)(a1 + 16) = off_18058C7E8;
  result = a1;
  *(_QWORD *)(a1 + 32) = a2;
  *(_DWORD *)(a1 + 56) = 0;
  *(IID *)(a1 + 40) = stru_180602260;
  return result;
}
