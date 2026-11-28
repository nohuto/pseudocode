/*
 * XREFs of ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802C1948
 * Callers:
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C13A8 (-SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsAOAC@@YA_NXZ @ 0x1802C1274 (-IsAOAC@@YA_NXZ.c)
 *     ?_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1802C1B04 (-_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_SetAsAlarmApp(CAddToLockScreenOperation *this, int fLockScreenFull)
{
  int v3; // edi
  HRESULT Instance; // ebx
  int fAdded; // [rsp+70h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<ILockScreenApplicationManager> spAppManager; // [rsp+78h] [rbp+20h] BYREF

  spAppManager.ptr_ = 0LL;
  v3 = 1;
  fAdded = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  Instance = CoCreateInstance(
               &CLSID_LockScreenApplicationManager,
               0LL,
               1u,
               &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
               (LPVOID *)&spAppManager.ptr_);
  if ( Instance >= 0 )
  {
    if ( fLockScreenFull )
    {
      Instance = CAddToLockScreenOperation::_ShowContentionDialog(this, this->_pszAppUserModelId, &fAdded);
      if ( Instance < 0 )
        goto LABEL_10;
      v3 = fAdded;
      if ( !fAdded )
        this->_alarmState = AlarmAccessStatus_Unspecified;
    }
    else
    {
      Instance = spAppManager.ptr_->SetRegisteredApp(
                   spAppManager.ptr_,
                   LSAC_BADGE,
                   0LL,
                   this->_pszAppUserModelId,
                   -1u,
                   0);
    }
    if ( Instance >= 0 && v3 )
    {
      Instance = spAppManager.ptr_->SetAlarmApp(spAppManager.ptr_, this->_pszAppUserModelId);
      this->_alarmState = 2 - (IsAOAC() != 0);
    }
  }
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  return (unsigned int)Instance;
}
