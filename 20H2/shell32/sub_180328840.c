/*
 * XREFs of sub_180328840 @ 0x180328840
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_180328840(__int64 a1, __int64 a2)
{
  WCHAR *v2; // rdi
  unsigned int v3; // ebx

  v2 = (WCHAR *)(a1 + 20);
  v3 = 0;
  if ( (int)sub_180055790((_WORD *)(a1 + 20), 260LL, a2) < 0 || PathCchAddBackslash(v2, 0x104uLL) < 0 )
    return (unsigned int)-2147467259;
  return v3;
}
