/*
 * XREFs of sub_180026FB8 @ 0x180026FB8
 * Callers:
 *     sub_180026E60 @ 0x180026E60 (sub_180026E60.c)
 *     sub_180027010 @ 0x180027010 (sub_180027010.c)
 * Callees:
 *     sub_180027234 @ 0x180027234 (sub_180027234.c)
 */

__int64 __fastcall sub_180026FB8(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = a1 + 272;
  result = sub_180027234(a1 + 272);
  if ( (*(_BYTE *)(v1 + 24) & 1) != 0 )
  {
    *(_DWORD *)(a1 + 252) = 1;
  }
  else
  {
    sub_180027234(a1 + 304);
    result = 2 * (*(_BYTE *)(a1 + 328) & 1u);
    *(_DWORD *)(a1 + 252) = result;
  }
  return result;
}
