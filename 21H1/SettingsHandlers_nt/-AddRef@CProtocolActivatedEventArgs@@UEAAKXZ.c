/*
 * XREFs of ?AddRef@CProtocolActivatedEventArgs@@UEAAKXZ @ 0x180173E40
 * Callers:
 *     ?AddRef@CProtocolActivatedEventArgs@@WNI@EAAKXZ @ 0x18017B940 (-AddRef@CProtocolActivatedEventArgs@@WNI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WCA@EAAKXZ @ 0x18017B9F0 (-AddRef@CProtocolActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WGA@EAAKXZ @ 0x18017BAB0 (-AddRef@CProtocolActivatedEventArgs@@WGA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WOA@EAAKXZ @ 0x18017BC00 (-AddRef@CProtocolActivatedEventArgs@@WOA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@W7EAAKXZ @ 0x18017BCA0 (-AddRef@CProtocolActivatedEventArgs@@W7EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WCI@EAAKXZ @ 0x18017BCD0 (-AddRef@CProtocolActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WGI@EAAKXZ @ 0x18017BD40 (-AddRef@CProtocolActivatedEventArgs@@WGI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WBA@EAAKXZ @ 0x18017BF40 (-AddRef@CProtocolActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WFA@EAAKXZ @ 0x18017BFF0 (-AddRef@CProtocolActivatedEventArgs@@WFA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WHA@EAAKXZ @ 0x18017C050 (-AddRef@CProtocolActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WNA@EAAKXZ @ 0x18017C120 (-AddRef@CProtocolActivatedEventArgs@@WNA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WBI@EAAKXZ @ 0x18017C220 (-AddRef@CProtocolActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WFI@EAAKXZ @ 0x18017C2B0 (-AddRef@CProtocolActivatedEventArgs@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CProtocolActivatedEventArgs::AddRef(CProtocolActivatedEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::AddRef(this);
}
