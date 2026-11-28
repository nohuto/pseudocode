/*
 * XREFs of ?QueryInterface@CProtocolActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ADDF0
 * Callers:
 *     ?QueryInterface@CProtocolActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4000 (-QueryInterface@CProtocolActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4010 (-QueryInterface@CProtocolActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4020 (-QueryInterface@CProtocolActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4030 (-QueryInterface@CProtocolActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4040 (-QueryInterface@CProtocolActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4050 (-QueryInterface@CProtocolActivatedEventArgs@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4060 (-QueryInterface@CProtocolActivatedEventArgs@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4070 (-QueryInterface@CProtocolActivatedEventArgs@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4080 (-QueryInterface@CProtocolActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4090 (-QueryInterface@CProtocolActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A40A0 (-QueryInterface@CProtocolActivatedEventArgs@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A40B0 (-QueryInterface@CProtocolActivatedEventArgs@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A40C0 (-QueryInterface@CProtocolActivatedEventArgs@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CProtocolActivatedEventArgs::QueryInterface(__int64 this, const struct _GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::QueryInterface(
           this,
           a2,
           a3);
}
