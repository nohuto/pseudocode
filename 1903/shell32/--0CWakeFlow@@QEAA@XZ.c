/*
 * XREFs of ??0CWakeFlow@@QEAA@XZ @ 0x18045B9E8
 * Callers:
 *     ?s_SyncShowWakeFlyout@@YAKPEAX@Z @ 0x18045CC50 (-s_SyncShowWakeFlyout@@YAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

CWakeFlow *__fastcall CWakeFlow::CWakeFlow(CWakeFlow *this)
{
  CWakeFlow *result; // rax

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IHomeGroupMachineWakeFlow>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CWakeFlow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IHomeGroupMachineWakeFlow>'};
  *((_QWORD *)this + 2) = &CWakeFlow::`vftable'{for `IWakeUIEvents'};
  *((_QWORD *)this + 3) = &CWakeFlow::`vftable'{for `CImpWorkerWndProc'};
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  return result;
}
