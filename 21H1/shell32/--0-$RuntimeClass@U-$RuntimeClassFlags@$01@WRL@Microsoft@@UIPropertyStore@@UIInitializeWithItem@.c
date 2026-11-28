/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPropertyStore@@UIInitializeWithItem@@@WRL@Microsoft@@QAE@XZ @ 0x698EC767
 * Callers:
 *     ??0CSyncStatusHandler@@QAE@XZ @ 0x698EC5E4 (--0CSyncStatusHandler@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@IAE@XZ @ 0x69CF76D9 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInit.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,IInitializeWithItem>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,IInitializeWithItem>(
        _DWORD *this)
{
  void *v2; // ecx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>();
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,IInitializeWithItem>::`vftable'{for `IPropertyStore'};
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,IInitializeWithItem>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeWithItem>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
