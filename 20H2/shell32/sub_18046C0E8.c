/*
 * XREFs of sub_18046C0E8 @ 0x18046C0E8
 * Callers:
 *     sub_18046E490 @ 0x18046E490 (sub_18046E490.c)
 * Callees:
 *     sub_18046C648 @ 0x18046C648 (sub_18046C648.c)
 */

__int64 __fastcall sub_18046C0E8(__int64 a1, int a2, int a3)
{
  unsigned int i; // ebx
  __int64 result; // rax

  for ( i = 0; i < *(_DWORD *)(a1 + 8); ++i )
    result = sub_18046C648(a1, i, a2, a3, 0);
  return result;
}
