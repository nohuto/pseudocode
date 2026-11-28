/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E95D4
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18002E4C4 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ?LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z @ 0x1800C1980 (-LaunchUri@PenSignalManagerImpl@@AEAAJPEBG0@Z.c)
 *     ?GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@Windows@@@Z @ 0x180278E4C (-GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@.c)
 *     _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x180451118 (_anonymous_namespace_--LaunchUriAsyncSimpleHelper.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
        HSTRING__ *activatableClassId,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IActivationFactory> > factory)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)factory.ptr_);
  return RoGetActivationFactory(activatableClassId, &GUID_00000035_0000_0000_c000_000000000046, factory.ptr_);
}
