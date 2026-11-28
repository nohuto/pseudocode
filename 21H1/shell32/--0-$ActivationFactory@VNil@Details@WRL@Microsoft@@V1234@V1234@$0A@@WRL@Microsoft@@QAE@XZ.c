/*
 * XREFs of ??0?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QAE@XZ @ 0x69BC6F24
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YGJPAPAV?$SimpleSealedActivationFactory@VCObservableItem@@$0A@@12@@Z @ 0x69BC61F0 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@V123.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YGJPAPAV?$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@12@@Z @ 0x69BC6237 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@WRL@Micro.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[4] = 0;
  this[2] = 1;
  *this = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable';
  this[5] = 4;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
