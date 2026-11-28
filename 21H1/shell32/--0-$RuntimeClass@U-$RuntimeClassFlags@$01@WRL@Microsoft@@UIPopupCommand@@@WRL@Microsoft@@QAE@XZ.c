/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@@WRL@Microsoft@@QAE@XZ @ 0x69AD5EE8
 * Callers:
 *     ??0CModernErrorDialogCommand@@QAE@IPAUIPopupCommandHandler@@@Z @ 0x69AD5F4C (--0CModernErrorDialogCommand@@QAE@IPAUIPopupCommandHandler@@@Z.c)
 *     ??0CWakeUIPopupCommand@@QAE@IPAUIPopupCommandHandler@@@Z @ 0x69C42394 (--0CWakeUIPopupCommand@@QAE@IPAUIPopupCommandHandler@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>(
        _DWORD *this)
{
  void *v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[2] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
