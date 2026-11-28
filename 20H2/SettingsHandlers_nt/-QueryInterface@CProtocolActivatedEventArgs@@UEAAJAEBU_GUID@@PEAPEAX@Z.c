/*
 * XREFs of ?QueryInterface@CProtocolActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175290
 * Callers:
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017CD40 (-QueryInterface@CProtocolActivatedEventArgs@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017CE40 (-QueryInterface@CProtocolActivatedEventArgs@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017CEC0 (-QueryInterface@CProtocolActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017CF40 (-QueryInterface@CProtocolActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D010 (-QueryInterface@CProtocolActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D180 (-QueryInterface@CProtocolActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D230 (-QueryInterface@CProtocolActivatedEventArgs@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D270 (-QueryInterface@CProtocolActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D370 (-QueryInterface@CProtocolActivatedEventArgs@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D470 (-QueryInterface@CProtocolActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D520 (-QueryInterface@CProtocolActivatedEventArgs@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D650 (-QueryInterface@CProtocolActivatedEventArgs@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D740 (-QueryInterface@CProtocolActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CProtocolActivatedEventArgs::QueryInterface(
        CProtocolActivatedEventArgs *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::QueryInterface(
           this,
           a2,
           a3);
}
