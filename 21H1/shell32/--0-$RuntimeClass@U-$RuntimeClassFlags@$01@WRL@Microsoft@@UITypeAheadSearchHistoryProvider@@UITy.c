/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITypeAheadSearchHistoryProvider@@UITypeAheadSearchHistoryProviderTest@@@WRL@Microsoft@@QAE@XZ @ 0x69CA8425
 * Callers:
 *     ??0CTypeAheadSearchHistoryProvider@@QAE@XZ @ 0x69CA845E (--0CTypeAheadSearchHistoryProvider@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[3] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest>::`vftable'{for `ITypeAheadSearchHistoryProvider'};
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITypeAheadSearchHistoryProviderTest>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
