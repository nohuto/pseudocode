/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPeopleRegistryAccess@@@WRL@Microsoft@@QAE@XZ @ 0x69B36E7B
 * Callers:
 *     ??$Make@VCDefaultRegistry@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCDefaultRegistry@@@12@XZ @ 0x69B369D9 (--$Make@VCDefaultRegistry@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCDefaultRegistry@@@12@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPeopleRegistryAccess>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPeopleRegistryAccess>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *this = &Windows::Foundation::Collections::IIterable<HSTRING__ *>::`vftable';
  this[2] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPeopleRegistryAccess>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
