/*
 * XREFs of sub_180310DDC @ 0x180310DDC
 * Callers:
 *     sub_180310554 @ 0x180310554 (sub_180310554.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180310DDC(__int64 a1)
{
  unsigned int BackgroundStdColor; // eax
  __int64 v3; // rax
  DirectUI::Element *v4; // rcx
  unsigned int ForegroundStdColor; // eax
  __int64 result; // rax

  BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(*(DirectUI::Element **)(a1 + 8));
  v3 = ARGBColorFromEnumI(BackgroundStdColor);
  v4 = *(DirectUI::Element **)(a1 + 8);
  *(_DWORD *)(a1 + 200) = v3 & 0xFFFFFF;
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v4);
  result = ARGBColorFromEnumI(ForegroundStdColor) & 0xFFFFFF;
  *(_DWORD *)(a1 + 2052) = 1;
  *(_DWORD *)(a1 + 204) = result;
  return result;
}
