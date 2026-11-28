/*
 * XREFs of ?AddRef@CProtocolActivatedEventArgs@@UEAAKXZ @ 0x1801752B0
 * Callers:
 *     ?AddRef@CProtocolActivatedEventArgs@@WNI@EAAKXZ @ 0x18017CDB0 (-AddRef@CProtocolActivatedEventArgs@@WNI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WCA@EAAKXZ @ 0x18017CE60 (-AddRef@CProtocolActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WGA@EAAKXZ @ 0x18017CF20 (-AddRef@CProtocolActivatedEventArgs@@WGA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WOA@EAAKXZ @ 0x18017D070 (-AddRef@CProtocolActivatedEventArgs@@WOA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@W7EAAKXZ @ 0x18017D110 (-AddRef@CProtocolActivatedEventArgs@@W7EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WCI@EAAKXZ @ 0x18017D140 (-AddRef@CProtocolActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WGI@EAAKXZ @ 0x18017D1B0 (-AddRef@CProtocolActivatedEventArgs@@WGI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WBA@EAAKXZ @ 0x18017D3B0 (-AddRef@CProtocolActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WFA@EAAKXZ @ 0x18017D460 (-AddRef@CProtocolActivatedEventArgs@@WFA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WHA@EAAKXZ @ 0x18017D4C0 (-AddRef@CProtocolActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WNA@EAAKXZ @ 0x18017D590 (-AddRef@CProtocolActivatedEventArgs@@WNA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WBI@EAAKXZ @ 0x18017D690 (-AddRef@CProtocolActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WFI@EAAKXZ @ 0x18017D720 (-AddRef@CProtocolActivatedEventArgs@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CProtocolActivatedEventArgs::AddRef(CProtocolActivatedEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::AddRef(this);
}
