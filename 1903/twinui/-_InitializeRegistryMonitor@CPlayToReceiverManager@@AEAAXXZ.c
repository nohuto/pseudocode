/*
 * XREFs of ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x1800AA5AC
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800AA440 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PEAUIWeakReference@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRegistryChangeHandler@CPlayToReceiverManager@@@12@$$QEAPEAUIWeakReference@@@Z @ 0x1800AA690 (--$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PEAUIWeakReference@@@Details@WRL@Microso.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPlayToReceiverManager::_InitializeRegistryMonitor(CPlayToReceiverManager *this)
{
  HANDLE EventW; // rax
  CPlayToReceiverManager::CRegistryChangeHandler *v3; // rbx
  _TP_WAIT *ThreadpoolWait; // rax
  Microsoft::WRL::ComPtr<IWeakReference> spWrThis; // [rsp+50h] [rbp+8h] BYREF
  IWeakReference *ptr; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CPlayToReceiverManager::CRegistryChangeHandler> spHandler; // [rsp+60h] [rbp+18h] BYREF

  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", 0, 0x10u, &this->_hkAutoStart) )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    this->_hRegistryEvent = EventW;
    if ( EventW )
    {
      spWrThis.ptr_ = 0LL;
      this->GetWeakReference(
        &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>,
        (IWeakReference **)&spWrThis);
      ptr = spWrThis.ptr_;
      Microsoft::WRL::Details::Make<CPlayToReceiverManager::CRegistryChangeHandler,IWeakReference *>(&spHandler, &ptr);
      v3 = spHandler.ptr_;
      if ( spHandler.ptr_ )
      {
        ThreadpoolWait = CreateThreadpoolWait(
                           CPlayToReceiverManager::CRegistryChangeHandler::RegistryChangeCallback,
                           spHandler.ptr_,
                           0LL);
        this->_pwait = ThreadpoolWait;
        if ( ThreadpoolWait )
          v3 = 0LL;
        if ( v3 )
          v3->Release(v3);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spWrThis);
    }
  }
}
