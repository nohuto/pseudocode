/*
 * XREFs of ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x1804989D0
 * Callers:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x180498BF8 (-UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     CoCreateInstanceAsSystem @ 0x1804BACF4 (CoCreateInstanceAsSystem.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ScaleFactorCache::SaveScaleFactors(ScaleFactorCache *this)
{
  const _GUID *v2; // rdx
  const _GUID *v3; // rcx
  Microsoft::WRL::ComPtr<IImageSanitizationBroker> spImageSanitizationBroker; // [rsp+40h] [rbp-168h] BYREF
  __int64 v5; // [rsp+48h] [rbp-160h]
  unsigned __int8 buffer[320]; // [rsp+50h] [rbp-158h] BYREF

  v5 = -2LL;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    spImageSanitizationBroker.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImageSanitizationBroker);
    if ( CoCreateInstanceAsSystem(v3, v2, (void **)&spImageSanitizationBroker.ptr_) >= 0 )
    {
      memcpy_s(buffer, 0x140uLL, this->scaleFactors_.scaleFactors_, 32LL * this->scaleFactors_.numEntries_);
      spImageSanitizationBroker.ptr_->WriteBinaryToRegistry(
        spImageSanitizationBroker.ptr_,
        L"ScaleFactors",
        L"ScaleFactors",
        buffer,
        32 * this->scaleFactors_.numEntries_,
        ISBRF_ALLOW_USER_READ);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImageSanitizationBroker);
    CoUninitialize();
  }
}
