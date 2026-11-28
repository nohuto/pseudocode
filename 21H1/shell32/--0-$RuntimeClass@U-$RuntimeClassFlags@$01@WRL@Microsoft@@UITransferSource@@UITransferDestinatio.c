/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITransferSource@@UITransferDestination@@@WRL@Microsoft@@QAE@XZ @ 0x69AD2DD4
 * Callers:
 *     ??$MakeAndInitialize@VCTransferFallback@@UITransferDestination@@AAPAUIShellItem@@@Details@WRL@Microsoft@@YGJPAPAUITransferDestination@@AAPAUIShellItem@@@Z @ 0x69AD2D16 (--$MakeAndInitialize@VCTransferFallback@@UITransferDestination@@AAPAUIShellItem@@@Details@WRL@Mi.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITransferSource,ITransferDestination>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITransferSource,ITransferDestination>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[3] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITransferSource,ITransferDestination>::`vftable'{for `ITransferSource'};
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITransferSource,ITransferDestination>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITransferDestination>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
