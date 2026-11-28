/*
 * XREFs of ??0CQueryWithLinguisticAlternatives@@QAE@XZ @ 0x69BDBB6A
 * Callers:
 *     ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x69BDB7ED (--$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCQueryWithL.c)
 *     ??$MakeAndInitialize@VCQueryWithLinguisticAlternatives@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BDB966 (--$MakeAndInitialize@VCQueryWithLinguisticAlternatives@@UIUnknown@@$$V@Details@WRL@Microsoft@@YG.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIQueryWithLinguisticAlternatives@@UIDetachableAlternatives@@@WRL@Microsoft@@QAE@XZ @ 0x69BDBA6A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIQueryWithLinguisticAlternatives@@UID.c)
 */

CQueryWithLinguisticAlternatives *__thiscall CQueryWithLinguisticAlternatives::CQueryWithLinguisticAlternatives(
        CQueryWithLinguisticAlternatives *this)
{
  CQueryWithLinguisticAlternatives *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IQueryWithLinguisticAlternatives,IDetachableAlternatives>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IQueryWithLinguisticAlternatives,IDetachableAlternatives>(this);
  *(_DWORD *)this = &CQueryWithLinguisticAlternatives::`vftable'{for `IQueryWithLinguisticAlternatives'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CQueryWithLinguisticAlternatives::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDetachableAlternatives>'};
  return result;
}
