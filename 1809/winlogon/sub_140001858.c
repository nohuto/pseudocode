/*
 * XREFs of sub_140001858 @ 0x140001858
 * Callers:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140001858(unsigned __int64 a1, __int64 a2, __int64 *a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rdx
  __int64 result; // rax

  v3 = a1 + a2;
  v4 = -1LL;
  if ( v3 >= a1 )
    v4 = v3;
  result = v3 < a1 ? 0xC0000095 : 0;
  *a3 = v4;
  return result;
}
