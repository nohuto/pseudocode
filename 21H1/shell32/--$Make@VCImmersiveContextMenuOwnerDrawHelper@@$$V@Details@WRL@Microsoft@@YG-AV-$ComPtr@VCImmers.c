/*
 * XREFs of ??$Make@VCImmersiveContextMenuOwnerDrawHelper@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCImmersiveContextMenuOwnerDrawHelper@@@12@XZ @ 0x698C13AB
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C1171 (-CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CImmersiveContextMenuOwnerDrawHelper,>(_DWORD *this)
{
  _DWORD *v2; // esi
  void *v3; // ecx

  *this = 0;
  v2 = operator new(0xCu, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = Microsoft::WRL::Details::ModuleBase::module_;
    *v2 = 0;
    v2[1] = 0;
    v2[2] = 0;
    v2[2] = 1;
    *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveContextMenuOwnerDrawHelper>::`vftable';
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
    *v2 = &CImmersiveContextMenuOwnerDrawHelper::`vftable';
    if ( *this )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*this + 8))(*(_DWORD *)(*(_DWORD *)*this + 8), *this);
    *this = v2;
  }
  return this;
}
