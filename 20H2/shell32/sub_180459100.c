/*
 * XREFs of sub_180459100 @ 0x180459100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180298210 @ 0x180298210 (sub_180298210.c)
 *     sub_180459384 @ 0x180459384 (sub_180459384.c)
 */

__int64 __fastcall sub_180459100(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 result; // rax

  v2 = a2;
  v3 = a1;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 && *(_WORD *)a2 == 15 )
  {
    result = sub_180459384();
    if ( (int)result < 0 )
      return result;
    a2 = v2;
    a1 = v3;
  }
  return sub_180298210(a1, a2);
}
