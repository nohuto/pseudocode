/*
 * XREFs of ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802C1A44
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C0ED0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C13A8 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_SetConsentShownFlag(CAddToLockScreenOperation *this, int fAlarm)
{
  HRESULT Instance; // ebx
  Microsoft::WRL::ComPtr<IApplicationTileInformation> spAppTileInfo; // [rsp+50h] [rbp+18h] BYREF

  spAppTileInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppTileInfo);
  Instance = CoCreateInstance(
               &CLSID_ApplicationTileInformation,
               0LL,
               1u,
               &GUID_9d5d5448_27d3_4e2f_b0d2_9c5c1718b0d5,
               (LPVOID *)&spAppTileInfo.ptr_);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IApplicationTileInformation *, wchar_t *, _QWORD))spAppTileInfo.ptr_->InitializeWithFlags)(
                 spAppTileInfo.ptr_,
                 this->_pszAppUserModelId,
                 0LL);
    if ( Instance >= 0 )
      Instance = spAppTileInfo.ptr_->Commit(spAppTileInfo.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppTileInfo);
  return (unsigned int)Instance;
}
