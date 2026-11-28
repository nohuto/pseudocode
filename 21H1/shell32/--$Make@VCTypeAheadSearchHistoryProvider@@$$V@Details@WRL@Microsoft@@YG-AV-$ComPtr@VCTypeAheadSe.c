/*
 * XREFs of ??$Make@VCTypeAheadSearchHistoryProvider@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTypeAheadSearchHistoryProvider@@@12@XZ @ 0x69CA83EB
 * Callers:
 *     _CTypeAheadSearchHistoryProvider_CreateInstance@12 @ 0x69CA8910 (_CTypeAheadSearchHistoryProvider_CreateInstance@12.c)
 * Callees:
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CTypeAheadSearchHistoryProvider@@QAE@XZ @ 0x69CA845E (--0CTypeAheadSearchHistoryProvider@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CTypeAheadSearchHistoryProvider,>(_DWORD *this)
{
  void *v2; // edx
  CTypeAheadSearchHistoryProvider *v3; // eax

  *this = 0;
  v2 = operator new(0x1Cu);
  if ( v2 )
  {
    memset(v2, 0, 0x1Cu);
    v3 = CTypeAheadSearchHistoryProvider::CTypeAheadSearchHistoryProvider((CTypeAheadSearchHistoryProvider *)v2);
    Microsoft::WRL::ComPtr<IUnknown>::Attach(this, (int)v3);
  }
  return this;
}
