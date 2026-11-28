/*
 * XREFs of ?GetIids@CProtocolActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180175280
 * Callers:
 *     ?GetIids@CProtocolActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18017CD70 (-GetIids@CProtocolActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18017CE10 (-GetIids@CProtocolActivatedEventArgs@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WNA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18017CFC0 (-GetIids@CProtocolActivatedEventArgs@@WNA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WFI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18017D0F0 (-GetIids@CProtocolActivatedEventArgs@@WFI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WNI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18017D210 (-GetIids@CProtocolActivatedEventArgs@@WNI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18017D2D0 (-GetIids@CProtocolActivatedEventArgs@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WGA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18017D3A0 (-GetIids@CProtocolActivatedEventArgs@@WGA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WOA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18017D500 (-GetIids@CProtocolActivatedEventArgs@@WOA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CProtocolActivatedEventArgs@@WGI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18017D670 (-GetIids@CProtocolActivatedEventArgs@@WGI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CProtocolActivatedEventArgs::GetIids(
        CProtocolActivatedEventArgs *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::GetIids(
           this,
           a2,
           a3);
}
