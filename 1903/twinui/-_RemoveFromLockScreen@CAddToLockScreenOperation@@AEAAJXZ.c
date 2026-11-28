/*
 * XREFs of ?_RemoveFromLockScreen@CAddToLockScreenOperation@@AEAAJXZ @ 0x1802C18C0
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C0ED0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_RemoveFromLockScreen(CAddToLockScreenOperation *this)
{
  HRESULT Instance; // ebx
  Microsoft::WRL::ComPtr<ILockScreenApplicationManager> spAppManager; // [rsp+48h] [rbp+10h] BYREF

  spAppManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  Instance = CoCreateInstance(
               &CLSID_LockScreenApplicationManager,
               0LL,
               1u,
               &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
               (LPVOID *)&spAppManager.ptr_);
  if ( Instance >= 0 )
    Instance = spAppManager.ptr_->RemoveAllForAppId(spAppManager.ptr_, this->_pszAppUserModelId, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  return (unsigned int)Instance;
}
