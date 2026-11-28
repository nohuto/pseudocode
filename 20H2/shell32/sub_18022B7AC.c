/*
 * XREFs of sub_18022B7AC @ 0x18022B7AC
 * Callers:
 *     sub_18051F968 @ 0x18051F968 (sub_18051F968.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18022B7AC(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = off_18058C830;
  *(_QWORD *)(a1 + 8) = off_18058C810;
  *(_QWORD *)(a1 + 16) = off_18058C7E8;
  result = a1;
  *(_DWORD *)(a1 + 24) = 1;
  *(_DWORD *)(a1 + 56) = a2;
  *(IID *)(a1 + 40) = stru_180602260;
  return result;
}
