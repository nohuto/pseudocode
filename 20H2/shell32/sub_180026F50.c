/*
 * XREFs of sub_180026F50 @ 0x180026F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180027234 @ 0x180027234 (sub_180027234.c)
 */

__int64 __fastcall sub_180026F50(_BYTE *a1, int *a2)
{
  int v2; // edi
  __int64 result; // rax

  v2 = 0;
  if ( a1[24] )
  {
    result = sub_180027234(a1 + 40);
    if ( (a1[64] & 1) != 0 || (result = sub_180027234(a1 + 72), (a1[96] & 1) != 0) )
      v2 = 1;
    *a2 = v2;
  }
  return result;
}
