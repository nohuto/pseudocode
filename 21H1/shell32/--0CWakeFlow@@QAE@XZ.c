/*
 * XREFs of ??0CWakeFlow@@QAE@XZ @ 0x69C422E7
 * Callers:
 *     ?s_SyncShowWakeFlyout@@YGKPAX@Z @ 0x69C43170 (-s_SyncShowWakeFlyout@@YGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CWakeFlow *__thiscall CWakeFlow::CWakeFlow(CWakeFlow *this)
{
  void *v2; // ecx
  CWakeFlow *result; // eax

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 2) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IHomeGroupMachineWakeFlow>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &CWakeFlow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IHomeGroupMachineWakeFlow>'};
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 3) = &CWakeFlow::`vftable'{for `IWakeUIEvents'};
  *((_DWORD *)this + 4) = &CWakeFlow::`vftable'{for `CImpWorkerWndProc'};
  return result;
}
