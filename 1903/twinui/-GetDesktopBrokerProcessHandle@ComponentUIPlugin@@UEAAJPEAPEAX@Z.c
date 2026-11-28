/*
 * XREFs of ?GetDesktopBrokerProcessHandle@ComponentUIPlugin@@UEAAJPEAPEAX@Z @ 0x1801A1490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIViewCUIEventStore@@@?$ComPtr@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewCUIEventStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019FA34 (--$As@UIViewCUIEventStore@@@-$ComPtr@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Inte.c)
 */

__int64 __fastcall ComponentUIPlugin::GetDesktopBrokerProcessHandle(ComponentUIPlugin *this, void **processHandle)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IViewCUIEventStore> viewCUIEventStore; // [rsp+30h] [rbp+8h] BYREF

  viewCUIEventStore.ptr_ = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore>::As<IViewCUIEventStore>(
         (Microsoft::WRL::ComPtr<Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IViewCUIEventStore> >)&viewCUIEventStore);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = viewCUIEventStore.ptr_->GetDesktopBrokerProcessHandle(viewCUIEventStore.ptr_, processHandle);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 977;
  }
  else
  {
    v5 = 976;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewCUIEventStore);
  return v4;
}
