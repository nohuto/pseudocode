/*
 * XREFs of ?AddRef@CProtocolActivatedEventArgs@@UEAAKXZ @ 0x1801AC810
 * Callers:
 *     ?AddRef@CProtocolActivatedEventArgs@@W7EAAKXZ @ 0x1800A3A90 (-AddRef@CProtocolActivatedEventArgs@@W7EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WBA@EAAKXZ @ 0x1800A3AA0 (-AddRef@CProtocolActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WBI@EAAKXZ @ 0x1800A3AB0 (-AddRef@CProtocolActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WCA@EAAKXZ @ 0x1800A3AC0 (-AddRef@CProtocolActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WCI@EAAKXZ @ 0x1800A3AD0 (-AddRef@CProtocolActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WFA@EAAKXZ @ 0x1800A3AE0 (-AddRef@CProtocolActivatedEventArgs@@WFA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WFI@EAAKXZ @ 0x1800A3AF0 (-AddRef@CProtocolActivatedEventArgs@@WFI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WGA@EAAKXZ @ 0x1800A3B00 (-AddRef@CProtocolActivatedEventArgs@@WGA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WGI@EAAKXZ @ 0x1800A3B10 (-AddRef@CProtocolActivatedEventArgs@@WGI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WHA@EAAKXZ @ 0x1800A3B20 (-AddRef@CProtocolActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WNA@EAAKXZ @ 0x1800A3B30 (-AddRef@CProtocolActivatedEventArgs@@WNA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WNI@EAAKXZ @ 0x1800A3B40 (-AddRef@CProtocolActivatedEventArgs@@WNI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WOA@EAAKXZ @ 0x1800A3B50 (-AddRef@CProtocolActivatedEventArgs@@WOA@EAAKXZ.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x1801AB150 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIUriRuntimeCl.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CProtocolActivatedEventArgs::AddRef(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::AddRef(this);
}
