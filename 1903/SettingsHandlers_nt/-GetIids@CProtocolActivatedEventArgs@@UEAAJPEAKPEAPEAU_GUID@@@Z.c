/*
 * XREFs of ?GetIids@CProtocolActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801AC550
 * Callers:
 *     ?GetIids@CProtocolActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A3670 (-GetIids@CProtocolActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A3680 (-GetIids@CProtocolActivatedEventArgs@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A3690 (-GetIids@CProtocolActivatedEventArgs@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WFI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A36A0 (-GetIids@CProtocolActivatedEventArgs@@WFI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WGA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A36B0 (-GetIids@CProtocolActivatedEventArgs@@WGA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WGI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A36C0 (-GetIids@CProtocolActivatedEventArgs@@WGI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WNA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A36D0 (-GetIids@CProtocolActivatedEventArgs@@WNA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WNI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A36E0 (-GetIids@CProtocolActivatedEventArgs@@WNI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WOA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800A36F0 (-GetIids@CProtocolActivatedEventArgs@@WOA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CProtocolActivatedEventArgs::GetIids(__int64 this, _DWORD *a2, GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>>(
           this,
           a2,
           a3);
}
