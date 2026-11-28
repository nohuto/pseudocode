/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIQueryWithLinguisticAlternatives@@UIDetachableAlternatives@@@WRL@Microsoft@@QAE@XZ @ 0x69BDBA6A
 * Callers:
 *     ??0CQueryWithLinguisticAlternatives@@QAE@XZ @ 0x69BDBB6A (--0CQueryWithLinguisticAlternatives@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IQueryWithLinguisticAlternatives,IDetachableAlternatives>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IQueryWithLinguisticAlternatives,IDetachableAlternatives>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[1] = &IDetachableAlternatives::`vftable';
  this[3] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IQueryWithLinguisticAlternatives,IDetachableAlternatives>::`vftable'{for `IQueryWithLinguisticAlternatives'};
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IQueryWithLinguisticAlternatives,IDetachableAlternatives>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDetachableAlternatives>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
