/*
 * XREFs of ??0CTypeAheadSearchHistoryProvider@@QAE@XZ @ 0x69CA845E
 * Callers:
 *     ??$Make@VCTypeAheadSearchHistoryProvider@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTypeAheadSearchHistoryProvider@@@12@XZ @ 0x69CA83EB (--$Make@VCTypeAheadSearchHistoryProvider@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCTypeAheadSe.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITypeAheadSearchHistoryProvider@@UITypeAheadSearchHistoryProviderTest@@@WRL@Microsoft@@QAE@XZ @ 0x69CA8425 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITypeAheadSearchHistoryProvider@@UITy.c)
 */

CTypeAheadSearchHistoryProvider *__thiscall CTypeAheadSearchHistoryProvider::CTypeAheadSearchHistoryProvider(
        CTypeAheadSearchHistoryProvider *this)
{
  CTypeAheadSearchHistoryProvider *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest>(this);
  *(_DWORD *)this = &CTypeAheadSearchHistoryProvider::`vftable'{for `ITypeAheadSearchHistoryProvider'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CTypeAheadSearchHistoryProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITypeAheadSearchHistoryProviderTest>'};
  return result;
}
