/*
 * XREFs of ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x69BDB7ED
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlternatives@@@Z @ 0x69BDBFB0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlterna.c)
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UAGJPAUITfContext@@KPAUITfEditRecord@@@Z @ 0x69BDC5A0 (-OnEndEdit@CLinguisticAlternativeGenerator@@UAGJPAUITfContext@@KPAUITfEditRecord@@@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CQueryWithLinguisticAlternatives@@QAE@XZ @ 0x69BDBB6A (--0CQueryWithLinguisticAlternatives@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives,>(_DWORD *this)
{
  CQueryWithLinguisticAlternatives *v2; // eax
  CQueryWithLinguisticAlternatives *v3; // eax

  *this = 0;
  v2 = (CQueryWithLinguisticAlternatives *)operator new(0x30u);
  if ( v2 )
  {
    v3 = CQueryWithLinguisticAlternatives::CQueryWithLinguisticAlternatives(v2);
    Microsoft::WRL::ComPtr<IUnknown>::Attach(this, (int)v3);
  }
  return this;
}
