/*
 * XREFs of sub_1400280F8 @ 0x1400280F8
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 * Callees:
 *     sub_140028140 @ 0x140028140 (sub_140028140.c)
 */

__int64 __fastcall sub_1400280F8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_140028140(a1);
  if ( !(_DWORD)result )
  {
    *(_QWORD *)(a1 + 64) = a2;
    *(_QWORD *)(a1 + 72) = a3;
    *(_DWORD *)(a1 + 296) = 0;
  }
  return result;
}
