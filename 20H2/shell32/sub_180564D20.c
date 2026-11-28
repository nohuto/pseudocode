/*
 * XREFs of sub_180564D20 @ 0x180564D20
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinal @ 0x18011324D (CompareStringOrdinal.c)
 */

HRESULT __fastcall sub_180564D20(LARGE_INTEGER *a1, HSTRING a2, void **a3)
{
  const WCHAR *StringRawBuffer; // rbx
  LARGE_INTEGER v6; // rax
  PROPVARIANT propvar; // [rsp+30h] [rbp-20h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Label", -1, 1) == 2
    || CompareStringOrdinal(StringRawBuffer, -1, L"AutomationName", -1, 1) == 2 )
  {
    propvar.vt = 31;
    v6 = a1[8];
    goto LABEL_11;
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Glyph", -1, 1) == 2 )
  {
    propvar.vt = 31;
    v6 = a1[5];
LABEL_11:
    propvar.hVal = v6;
    return PropVariantToWinRTPropertyValue(&propvar, &stru_1805F4598, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"GlyphFontSize", -1, 1) != 2 )
  {
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"AutomationId", -1, 1) != 2 )
      return -2147418113;
    propvar.vt = 31;
    v6 = a1[11];
    goto LABEL_11;
  }
  propvar.vt = 19;
  propvar.lVal = a1[20].HighPart;
  return PropVariantToWinRTPropertyValue(&propvar, &stru_1805F4598, a3);
}
