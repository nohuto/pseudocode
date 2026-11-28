/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageInstallStateStore@@UIWindowsStoreInstallProgress@@@WRL@Microsoft@@QAE@XZ @ 0x69BDEB7D
 * Callers:
 *     ??$MakeAndInitialize@VCPackageInstallStateStore@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BDEA21 (--$MakeAndInitialize@VCPackageInstallStateStore@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInstallStateStore,IWindowsStoreInstallProgress>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInstallStateStore,IWindowsStoreInstallProgress>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[3] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInstallStateStore,IWindowsStoreInstallProgress>::`vftable'{for `IPackageInstallStateStore'};
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInstallStateStore,IWindowsStoreInstallProgress>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowsStoreInstallProgress>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
