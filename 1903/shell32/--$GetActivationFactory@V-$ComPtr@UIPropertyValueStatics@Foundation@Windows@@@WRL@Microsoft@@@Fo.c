/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026DEEC
 * Callers:
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJUPoint@Foundation@Windows@@AEBUtagRECT@@@Z @ 0x180271A28 (-RuntimeClassInitialize@CLauncherOptions@@QEAAJUPoint@Foundation@Windows@@AEBUtagRECT@@@Z.c)
 *     ?GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803A95C0 (-GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z @ 0x1803AD68C (-_CreatePropertyValueFromImageStream@@YAJPEAUIStream@@_NPEAPEAUIInspectable@@@Z.c)
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEAPEAUIInspectable@@@Z @ 0x1803ADF98 (-_GetImageForItemAsPropertyValue@CObservableItem@@AEAAJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPEA.c)
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z @ 0x1803AEBF0 (-_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z.c)
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803AFF30 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180531FF4 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QEAAJPEAUIPropertySet@Collections@Foundatio.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180532588 (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18053276C (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 *     ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1805332C0 (-MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, a2);
}
