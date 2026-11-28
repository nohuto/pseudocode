/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@QAE@XZ @ 0x69BDAF2C
 * Callers:
 *     ??0CExecuteVerbOnProperty@@QAE@XZ @ 0x69BDAF81 (--0CExecuteVerbOnProperty@@QAE@XZ.c)
 *     ??0LaunchSettingsPageHandler@@QAE@XZ @ 0x69BDE34A (--0LaunchSettingsPageHandler@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CWRLExecuteCommandBase@@QAE@XZ @ 0x69BD97B1 (--0CWRLExecuteCommandBase@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>(
        _DWORD *this)
{
  _DWORD *v2; // ecx
  void *v3; // ecx

  CWRLExecuteCommandBase::CWRLExecuteCommandBase((CWRLExecuteCommandBase *)(this + 1));
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::`vftable'{for `IExecuteCommand'};
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  this[21] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::`vftable';
  this[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInitializeCommand,CWRLExecuteCommandBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  this[3] = &LaunchSettingsPageHandler::`vftable'{for `IObjectWithSelection'};
  this[4] = &LaunchSettingsPageHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return this;
}
