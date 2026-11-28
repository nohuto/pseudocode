/*
 * XREFs of ??0CCachedFolderPath@@QAE@XZ @ 0x69BE46F1
 * Callers:
 *     ??$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x69BE4504 (--$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCCachedFolderPath@@@12@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CCachedFolderPath *__thiscall CCachedFolderPath::CCachedFolderPath(CCachedFolderPath *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 2) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICachedFolderPath>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &CCachedFolderPath::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
  return this;
}
