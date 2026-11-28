/*
 * XREFs of ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x1803655A8
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180365E70 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x180366560 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CQueryWithLinguisticAlternatives@@QEAA@XZ @ 0x180365958 (--0CQueryWithLinguisticAlternatives@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1803D52D0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives,>(_QWORD *a1)
{
  CQueryWithLinguisticAlternatives *v2; // rax
  CQueryWithLinguisticAlternatives *v3; // rax

  *a1 = 0LL;
  v2 = (CQueryWithLinguisticAlternatives *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CQueryWithLinguisticAlternatives::CQueryWithLinguisticAlternatives(v2);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(a1, v3);
  }
  return a1;
}
