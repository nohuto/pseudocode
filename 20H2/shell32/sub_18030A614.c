/*
 * XREFs of sub_18030A614 @ 0x18030A614
 * Callers:
 *     sub_1803145E8 @ 0x1803145E8 (sub_1803145E8.c)
 * Callees:
 *     sub_180317978 @ 0x180317978 (sub_180317978.c)
 *     sub_1803179CC @ 0x1803179CC (sub_1803179CC.c)
 *     sub_180317F08 @ 0x180317F08 (sub_180317F08.c)
 */

__int64 __fastcall sub_18030A614(__int64 a1)
{
  unsigned int BackgroundStdColor; // eax
  __int64 v3; // rax
  DirectUI::Element *v4; // rcx
  unsigned int ForegroundStdColor; // eax

  sub_180317978();
  sub_180317F08(a1);
  BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(*(DirectUI::Element **)(a1 + 8));
  v3 = ARGBColorFromEnumI(BackgroundStdColor);
  v4 = *(DirectUI::Element **)(a1 + 8);
  *(_DWORD *)(a1 + 200) = v3 & 0xFFFFFF;
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v4);
  *(_DWORD *)(a1 + 204) = ARGBColorFromEnumI(ForegroundStdColor) & 0xFFFFFF;
  sub_1803179CC(a1);
  return sub_180314944(a1, *(_BYTE *)(a1 + 2021) != 0 ? 2 : 0);
}
