/*
 * XREFs of ??$CreateAndInit@VCAppListTileElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1802ACC98
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802AD2A0 (-CreateInstance@-$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCAp.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CAppListTileElement@@QEAA@XZ @ 0x1802ACEB4 (--0CAppListTileElement@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CAppListTileElement,int>(
        int pParent,
        DirectUI::Element *pdwDeferCookie,
        unsigned int *ppElement,
        DirectUI::TouchButton **arg1)
{
  CAppListTileElement *v7; // rax
  DirectUI::TouchButton *v8; // rbx
  int v9; // edi

  *arg1 = 0LL;
  v7 = (CAppListTileElement *)DirectUI::HAllocAndZero(0x1D0uLL);
  v8 = v7;
  if ( v7 )
  {
    CAppListTileElement::CAppListTileElement(v7);
    v9 = DirectUI::TouchButton::Initialize(v8, 0xBu, pdwDeferCookie, ppElement);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *arg1 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
