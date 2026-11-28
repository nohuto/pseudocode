/*
 * XREFs of ?SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z @ 0x180291AFC
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x18028F5E0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 * Callees:
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x1803EECCC (-DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@.c)
 */

int __fastcall CAppListTileElement::SetIcon(CAppListTileElement *this, char a2, HBITMAP a3, unsigned int *a4)
{
  int v4; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  int result; // eax
  int v11; // [rsp+20h] [rbp-18h]

  LOBYTE(v4) = a2;
  if ( !a4
    || (v8 = StrToID(L"IconBackground"),
        Descendent = DirectUI::Element::FindDescendent(this, v8),
        result = DirectUI::Element::SetBackgroundColor(Descendent, *a4),
        result >= 0) )
  {
    v11 = 255;
    return DUI_SetDescendentElementBitmap(this, L"Icon", a3, (unsigned int)(v4 + 1), v11);
  }
  return result;
}
