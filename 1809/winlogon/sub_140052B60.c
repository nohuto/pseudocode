/*
 * XREFs of sub_140052B60 @ 0x140052B60
 * Callers:
 *     sub_140005948 @ 0x140005948 (sub_140005948.c)
 *     sub_140005998 @ 0x140005998 (sub_140005998.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_140052B60(_DWORD *a1)
{
  unsigned int v1; // edx
  _BOOL8 result; // rax

  result = 0;
  if ( *a1 )
  {
    v1 = a1[1];
    if ( ((v1 | ((v1 | (v1 >> 2)) >> 2)) & 0x300) != 0 || (v1 & 0x3F000000) != 0 || (v1 & 2) != 0 )
      return 1;
  }
  return result;
}
