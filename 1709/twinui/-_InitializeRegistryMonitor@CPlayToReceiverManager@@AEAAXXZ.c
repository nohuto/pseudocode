/*
 * XREFs of ?_InitializeRegistryMonitor@CPlayToReceiverManager@@AEAAXXZ @ 0x180096468
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18009656C (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRegKeyChangeNotify@@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x180096EB0 (-GetWeakReference@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToR.c)
 *     ??$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PEAUIWeakReference@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRegistryChangeHandler@CPlayToReceiverManager@@@12@$$QEAPEAUIWeakReference@@@Z @ 0x18009721C (--$Make@VCRegistryChangeHandler@CPlayToReceiverManager@@PEAUIWeakReference@@@Details@WRL@Microso.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPlayToReceiverManager::_InitializeRegistryMonitor(CPlayToReceiverManager *this)
{
  HANDLE EventW; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource> *v3; // rcx
  HRESULT (__fastcall *GetWeakReference)(IWeakReferenceSource *, IWeakReference **); // rax
  CPlayToReceiverManager::CRegistryChangeHandler *v5; // rbx
  _TP_WAIT *ThreadpoolWait; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v7; // rcx
  void (*Release)(void); // rax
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
      v3 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>;
      GetWeakReference = this->GetWeakReference;
      if ( (char *)GetWeakReference == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::GetWeakReference )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::GetWeakReference(
          (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify> *)v3,
          &spWrThis.ptr_);
      else
        GetWeakReference(v3, &spWrThis.ptr_);
      ptr = spWrThis.ptr_;
      Microsoft::WRL::Details::Make<CPlayToReceiverManager::CRegistryChangeHandler,IWeakReference *>(&spHandler, &ptr);
      v5 = spHandler.ptr_;
      if ( spHandler.ptr_ )
      {
        ThreadpoolWait = CreateThreadpoolWait(
                           CPlayToReceiverManager::CRegistryChangeHandler::RegistryChangeCallback,
                           spHandler.ptr_,
                           0LL);
        this->_pwait = ThreadpoolWait;
        if ( ThreadpoolWait )
          v5 = 0LL;
        if ( v5 )
          v5->Release(v5);
      }
      v7 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)spWrThis.ptr_;
      if ( spWrThis.ptr_ )
      {
        spWrThis.ptr_ = 0LL;
        Release = (void (*)(void))v7->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v7);
        else
          Release();
      }
    }
  }
}
