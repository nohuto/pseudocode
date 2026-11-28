/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageInformation@@UIPackageInformationPriv@@@WRL@Microsoft@@QAE@XZ @ 0x698DD693
 * Callers:
 *     ??0CPackageInformation@@QAE@XZ @ 0x698DD5CE (--0CPackageInformation@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UAGKXZ @ 0x6993A730 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UA.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInformation,IPackageInformationPriv>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInformation,IPackageInformationPriv>(
        _DWORD *this)
{
  void *v2; // ecx
  void (__thiscall *v3)(_DWORD, void *); // edi

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[3] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInformation,IPackageInformationPriv>::`vftable'{for `IPackageInformation'};
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInformation,IPackageInformationPriv>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPackageInformationPriv>'};
  if ( v2 )
  {
    v3 = *(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4);
    if ( (char *)v3 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(v2);
    else
      v3(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  }
  return this;
}
