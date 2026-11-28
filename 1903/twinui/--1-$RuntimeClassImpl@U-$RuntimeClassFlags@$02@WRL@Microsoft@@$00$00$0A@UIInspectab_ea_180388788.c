/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIInputObject@@UIServiceProvider@@UIHostedApplicationEventSink@@UIDataTransferBrokerCallbacks@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180388788
 * Callers:
 *     ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x1803887BC (--1CDataTransferBrokerCallbacks@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIInputObject@@UIServiceProvider@@UIHostedApplicationEventSink@@UIDataTransferBrokerCallbacks@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180388980 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObje_ea_180388980.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowModel@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037930 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowMo.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks> *this)
{
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v2; // rcx

  v2.refCount = (unsigned __int64)this->refCount_;
  if ( v2.rawValue < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IServiceProvider> *)(2 * v2.refCount));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spunkSite);
}
