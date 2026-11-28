/*
 * XREFs of ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802CEF8C
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802CE4B8 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802CE948 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_SetConsentShownFlag(CAddToLockScreenOperation *this, int fAlarm)
{
  HRESULT Instance; // ebx
  unsigned int ppv; // [rsp+20h] [rbp-28h]
  Microsoft::WRL::ComPtr<IApplicationTileInformation> spAppTileInfo; // [rsp+60h] [rbp+18h] BYREF

  spAppTileInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppTileInfo);
  Instance = CoCreateInstance(
               &CLSID_ApplicationTileInformation,
               0LL,
               1u,
               &GUID_9d5d5448_27d3_4e2f_b0d2_9c5c1718b0d5,
               (LPVOID *)&spAppTileInfo.ptr_);
  if ( Instance >= 0 )
  {
    ppv = fAlarm != 0 ? 512 : 16;
    Instance = spAppTileInfo.ptr_->InitializeWithFlags(spAppTileInfo.ptr_, this->_pszAppUserModelId, 0, 0LL, ppv, ppv);
    if ( Instance >= 0 )
      Instance = spAppTileInfo.ptr_->Commit(spAppTileInfo.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppTileInfo);
  return (unsigned int)Instance;
}
