/*
 * XREFs of ??1?$ComPtr@VCHostedApplicationActivationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18012EF48
 * Callers:
 *     _CHostedApplicationActivationManager::OnActivationEnd_::_1_::dtor$0 @ 0x180130423 (_CHostedApplicationActivationManager--OnActivationEnd_--_1_--dtor$0.c)
 *     _CHostedApplicationActivationManager::v_WndProc_::_1_::dtor$0 @ 0x1801313E4 (_CHostedApplicationActivationManager--v_WndProc_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIHostedApplicationActivationManager@@UIHostedApplicationActivationManager2@@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180130500 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIIns_ea_180130500.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CHostedApplicationActivationManager>::~ComPtr<CHostedApplicationActivationManager>(
        Microsoft::WRL::ComPtr<CHostedApplicationActivationManager> *this)
{
  CHostedApplicationActivationManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IHostedApplicationActivationManager,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::Release(ptr);
  }
}
