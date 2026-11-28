/*
 * XREFs of ?GetIids@CObservableItem@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803A9330
 * Callers:
 *     ?GetIids@CObservableItem@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180120D80 (-GetIids@CObservableItem@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItem@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180120D90 (-GetIids@CObservableItem@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItem@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180120DA0 (-GetIids@CObservableItem@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItem@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180120DB0 (-GetIids@CObservableItem@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CObservableItem@@WEA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180120DC0 (-GetIids@CObservableItem@@WEA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@8@UINotifyPropertyChanged@Data@Xaml@UI@8@UIPropertyValueProvider@678@UIItemEventSink@@UIItemCommandServices@678@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@WEI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180120DD0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@.c)
 *     ?GetIids@CObservableItem@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180120DE0 (-GetIids@CObservableItem@@WFA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableItem::GetIids(__int64 this, _DWORD *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectWithItem,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,Windows::Internal::Storage::IPropertyValueProvider,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>>(
           this,
           a2,
           a3);
}
