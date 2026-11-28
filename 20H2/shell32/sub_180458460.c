/*
 * XREFs of sub_180458460 @ 0x180458460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180297150 @ 0x180297150 (sub_180297150.c)
 *     sub_180459384 @ 0x180459384 (sub_180459384.c)
 */

__int64 __fastcall sub_180458460(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 result; // rax

  v3 = a3;
  v4 = a2;
  v5 = a1;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 && *(_WORD *)a2 == 15 )
  {
    result = sub_180459384();
    if ( (int)result < 0 )
      return result;
    a3 = v3;
    a2 = v4;
    a1 = v5;
  }
  return sub_180297150(a1, a2, a3);
}
