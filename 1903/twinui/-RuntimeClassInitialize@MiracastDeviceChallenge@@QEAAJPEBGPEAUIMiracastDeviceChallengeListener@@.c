/*
 * XREFs of ?RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@@Z @ 0x1803A2844
 * Callers:
 *     ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEAPEAVAvailableMiracastDeviceEnumerator@@@Z @ 0x1803A073C (--$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801D9DFC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

__int64 __fastcall MiracastDeviceChallenge::RuntimeClassInitialize(
        MiracastDeviceChallenge *this,
        const wchar_t *pszDeviceInterfaceID,
        IMiracastDeviceChallengeListener *pListener)
{
  IImmersiveWindowManager *ptr; // rax
  int v7; // edi
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v9; // [rsp+30h] [rbp+8h] BYREF

  ptr = (IImmersiveWindowManager *)this->_spListener.ptr_;
  if ( ptr != (IImmersiveWindowManager *)pListener )
  {
    if ( pListener )
    {
      pListener->AddRef(pListener);
      ptr = (IImmersiveWindowManager *)this->_spListener.ptr_;
    }
    v9.ptr_ = ptr;
    this->_spListener.ptr_ = pListener;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         &this->_strDeviceInterfaceID,
         pszDeviceInterfaceID,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 < 0 )
    this->Shutdown(this);
  return (unsigned int)v7;
}
