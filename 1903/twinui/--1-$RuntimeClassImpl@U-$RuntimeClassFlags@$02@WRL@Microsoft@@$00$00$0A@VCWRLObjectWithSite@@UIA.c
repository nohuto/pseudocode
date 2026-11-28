/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIAppCrusherPopup@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18012D404
 * Callers:
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCWRLObjectWithSite@@UIAppCrusherPopup@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18012D490 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCWRLObjectWithSite@@UIAppCrusherPopu.c)
 *     ??_GCAppCrusherPopup@@UEAAPEAXI@Z @ 0x18012D4D0 (--_GCAppCrusherPopup@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowModel@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037930 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowMo.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,IAppCrusherPopup> *this)
{
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v2; // rcx

  v2.refCount = (unsigned __int64)this->refCount_;
  if ( v2.rawValue < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IServiceProvider> *)(2 * v2.refCount));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spunkSite);
}
