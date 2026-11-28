/*
 * XREFs of ?Release@CProtocolActivatedEventArgs@@UEAAKXZ @ 0x18016C430
 * Callers:
 *     ?Release@CProtocolActivatedEventArgs@@W7EAAKXZ @ 0x1800FD940 (-Release@CProtocolActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WBA@EAAKXZ @ 0x1800FD950 (-Release@CProtocolActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WBI@EAAKXZ @ 0x1800FD960 (-Release@CProtocolActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WCA@EAAKXZ @ 0x1800FD970 (-Release@CProtocolActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WEI@EAAKXZ @ 0x1800FD980 (-Release@CProtocolActivatedEventArgs@@WEI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WFA@EAAKXZ @ 0x1800FD990 (-Release@CProtocolActivatedEventArgs@@WFA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WFI@EAAKXZ @ 0x1800FD9A0 (-Release@CProtocolActivatedEventArgs@@WFI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WGA@EAAKXZ @ 0x1800FD9B0 (-Release@CProtocolActivatedEventArgs@@WGA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WGI@EAAKXZ @ 0x1800FD9C0 (-Release@CProtocolActivatedEventArgs@@WGI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WHA@EAAKXZ @ 0x1800FD9D0 (-Release@CProtocolActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WNA@EAAKXZ @ 0x1800FD9E0 (-Release@CProtocolActivatedEventArgs@@WNA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WNI@EAAKXZ @ 0x1800FD9F0 (-Release@CProtocolActivatedEventArgs@@WNI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WOA@EAAKXZ @ 0x1800FDA00 (-Release@CProtocolActivatedEventArgs@@WOA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WOI@EAAKXZ @ 0x1800FDA10 (-Release@CProtocolActivatedEventArgs@@WOI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CProtocolActivatedEventArgs::Release(CProtocolActivatedEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Release(this);
}
