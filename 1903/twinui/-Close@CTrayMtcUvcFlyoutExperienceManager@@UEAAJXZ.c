/*
 * XREFs of ?Close@CTrayMtcUvcFlyoutExperienceManager@@UEAAJXZ @ 0x180206330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::Close(CTrayMtcUvcFlyoutExperienceManager *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->SingleViewShellExperienceEventHandler);
  return 0LL;
}
