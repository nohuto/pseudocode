/*
 * XREFs of ??0?$RuntimeClass@U?$IIterator@PAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x69C57170
 * Callers:
 *     ??0?$SimpleVectorIterator@PAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@QAE@PAV?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@1234@Upermission@01234@@Z @ 0x69C5729E (--0-$SimpleVectorIterator@PAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PAUIItemCommand@St.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Internal::Storage::IItemCommand *>>::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Internal::Storage::IItemCommand *>>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[3] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Internal::Storage::IItemCommand *>>::`vftable'{for `Windows::Foundation::Collections::IIterator<Windows::Internal::Storage::IItemCommand *>'};
  this[1] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Internal::Storage::IItemCommand *>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
