/*
 * XREFs of ??0CAutoFont@@QAE@PAVElement@DirectUI@@PAUHDC__@@@Z @ 0x69CF1B81
 * Callers:
 *     ?DUI_GetContentStringSize@@YG?AUtagSIZE@@PAUHDC__@@PAVElement@DirectUI@@@Z @ 0x69CF1CF2 (-DUI_GetContentStringSize@@YG-AUtagSIZE@@PAUHDC__@@PAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetTextLineHeight@@YGHPAUHDC__@@PAVElement@DirectUI@@@Z @ 0x69CF1F5D (-DUI_GetTextLineHeight@@YGHPAUHDC__@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CValuePtr@@QAE@XZ @ 0x6996B627 (--1CValuePtr@@QAE@XZ.c)
 */

CAutoFont *__thiscall CAutoFont::CAutoFont(CAutoFont *this, struct DirectUI::Element *a2, HDC a3)
{
  int (__thiscall ***FontCache)(_DWORD, const unsigned __int16 *, int, int, int, int, _DWORD); // eax
  int (__thiscall **v5)(_DWORD, const unsigned __int16 *, int, int, int, int, _DWORD); // edi
  const unsigned __int16 *FontFace; // eax
  void *v7; // eax
  int FontSize; // [esp-18h] [ebp-24h]
  int FontWeight; // [esp-14h] [ebp-20h]
  int FontStyle; // [esp-10h] [ebp-1Ch]
  int FontQuality; // [esp-Ch] [ebp-18h]
  struct DirectUI::Value *v13; // [esp+8h] [ebp-4h] BYREF

  *(_DWORD *)this = 0;
  FontCache = (int (__thiscall ***)(_DWORD, const unsigned __int16 *, int, int, int, int, _DWORD))GetFontCache();
  *((_DWORD *)this + 1) = FontCache;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = a3;
  if ( FontCache )
  {
    v13 = 0;
    v5 = *FontCache;
    FontQuality = DirectUI::Element::GetFontQuality(a2);
    FontStyle = DirectUI::Element::GetFontStyle(a2);
    FontWeight = DirectUI::Element::GetFontWeight(a2);
    FontSize = DirectUI::Element::GetFontSize(a2);
    FontFace = DirectUI::Element::GetFontFace(a2, &v13);
    v7 = (void *)(*v5)(*((_DWORD *)this + 1), FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
    *(_DWORD *)this = v7;
    if ( v7 && *((_DWORD *)this + 3) )
      *((_DWORD *)this + 2) = SelectObject(*((HDC *)this + 3), v7);
    CValuePtr::~CValuePtr(&v13);
  }
  return this;
}
