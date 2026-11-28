/*
 * XREFs of sub_18041EB54 @ 0x18041EB54
 * Callers:
 *     sub_18001DF90 @ 0x18001DF90 (sub_18001DF90.c)
 *     sub_180026E60 @ 0x180026E60 (sub_180026E60.c)
 * Callees:
 *     sub_180027234 @ 0x180027234 (sub_180027234.c)
 */

HRESULT __fastcall sub_18041EB54(__int64 a1, BOOL a2)
{
  HRESULT result; // eax
  const WCHAR *v5; // rdx

  sub_180027234(a1);
  result = *(_DWORD *)(a1 + 24) & 1;
  if ( a2 != result )
  {
    v5 = *(const WCHAR **)a1;
    *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 24) & 0xFFFF0000 | (2 - a2);
    return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), v5, a2);
  }
  return result;
}
