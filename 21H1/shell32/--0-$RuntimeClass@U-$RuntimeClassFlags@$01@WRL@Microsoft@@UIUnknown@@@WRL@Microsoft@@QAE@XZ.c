/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x698C6DCF
 * Callers:
 *     ??0CMarshalStream@CMarshaledInterface@@QAE@XZ @ 0x698C6DA9 (--0CMarshalStream@CMarshaledInterface@@QAE@XZ.c)
 *     ??0EventTargetArray@Details@WRL@Microsoft@@QAE@XZ @ 0x69BC745C (--0EventTargetArray@Details@WRL@Microsoft@@QAE@XZ.c)
 *     ??0CCopyThread@@QAE@PAUIUnknown@@PBGPAUIDataObject@@K1@Z @ 0x69C5BB54 (--0CCopyThread@@QAE@PAUIUnknown@@PBGPAUIDataObject@@K1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UAGKXZ @ 0x6993A730 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UA.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(
        _DWORD *this)
{
  void *v1; // edx
  void (__thiscall *v3)(_DWORD, void *); // edi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  this[2] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::`vftable';
  if ( v1 )
  {
    v3 = *(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v1 + 4);
    if ( (char *)v3 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(v1);
    else
      v3(*(_DWORD *)(*(_DWORD *)v1 + 4), v1);
  }
  return this;
}
