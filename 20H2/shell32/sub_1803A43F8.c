/*
 * XREFs of sub_1803A43F8 @ 0x1803A43F8
 * Callers:
 *     sub_1803A6AC0 @ 0x1803A6AC0 (sub_1803A6AC0.c)
 *     sub_1803A7AF0 @ 0x1803A7AF0 (sub_1803A7AF0.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1803A43F8(HSTRING *newString, HSTRING *a2, HRESULT *a3)
{
  HRESULT v5; // eax

  v5 = WindowsDuplicateString(*a2, newString);
  *a3 = v5;
  if ( v5 < 0 )
    *newString = 0LL;
  return newString;
}
