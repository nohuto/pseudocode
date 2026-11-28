/*
 * XREFs of ??$Make@VCTypeAheadSearchHistorySettings@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTypeAheadSearchHistorySettings@@@12@XZ @ 0x69CAB4FC
 * Callers:
 *     _CTypeAheadSearchHistorySettings_CreateInstance@12 @ 0x69CAB9C0 (_CTypeAheadSearchHistorySettings_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CTypeAheadSearchHistorySettings,>(_DWORD *this)
{
  _DWORD *v2; // esi
  void *v3; // ecx

  *this = 0;
  v2 = operator new(0xCu);
  if ( v2 )
  {
    v3 = Microsoft::WRL::Details::ModuleBase::module_;
    *v2 = 0;
    v2[1] = 0;
    v2[2] = 0;
    v2[2] = 1;
    *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITypeAheadSearchHistorySettings>::`vftable';
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
    *v2 = &CTypeAheadSearchHistorySettings::`vftable';
    Microsoft::WRL::ComPtr<IUnknown>::Attach(this, (int)v2);
  }
  return this;
}
