/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtractImage@@UIExtractIconW@@@WRL@Microsoft@@QAE@XZ @ 0x69C61715
 * Callers:
 *     ??0CHomeGroupMachineImage@@QAE@XZ @ 0x69C6174E (--0CHomeGroupMachineImage@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtractImage,IExtractIconW>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtractImage,IExtractIconW>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[3] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtractImage,IExtractIconW>::`vftable'{for `IExtractImage'};
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtractImage,IExtractIconW>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtractIconW>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
