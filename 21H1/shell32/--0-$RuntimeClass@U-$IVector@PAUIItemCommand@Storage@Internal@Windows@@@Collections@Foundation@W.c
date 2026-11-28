/*
 * XREFs of ??0?$RuntimeClass@U?$IVector@PAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PAUIItemCommand@Storage@Internal@Windows@@@234@@WRL@Microsoft@@QAE@XZ @ 0x69C571A9
 * Callers:
 *     ??0?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@QAE@ABU?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@1234@Upermission@01234@@Z @ 0x69C57381 (--0-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PAUIItemComman.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Storage::IItemCommand *>>::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Storage::IItemCommand *>>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[4] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Storage::IItemCommand *>>::`vftable';
  this[1] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Storage::IItemCommand *>>::`vftable'{for `IWeakReferenceSource'};
  this[2] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Storage::IItemCommand *>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IIterable<Windows::Internal::Storage::IItemCommand *>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
