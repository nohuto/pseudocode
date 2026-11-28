/*
 * XREFs of ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802C1544
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C0ED0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1802C1B04 (-_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_AddToLockScreen(CAddToLockScreenOperation *this, int fFull)
{
  int v3; // esi
  HRESULT Instance; // ebx
  int fNCB; // [rsp+70h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<ILockScreenApplicationManager> spAppManager; // [rsp+78h] [rbp+20h] BYREF

  spAppManager.ptr_ = 0LL;
  v3 = 1;
  fNCB = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  Instance = CoCreateInstance(
               &CLSID_LockScreenApplicationManager,
               0LL,
               1u,
               &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
               (LPVOID *)&spAppManager.ptr_);
  if ( Instance >= 0 )
  {
    if ( fFull )
    {
      Instance = CAddToLockScreenOperation::_ShowContentionDialog(this, this->_pszAppUserModelId, &fNCB);
      if ( Instance < 0 )
        goto LABEL_11;
      v3 = fNCB;
      if ( !fNCB )
        this->_state = BackgroundAccessStatus_Unspecified;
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
    if ( Instance >= 0 )
    {
      if ( v3 )
      {
        Instance = spAppManager.ptr_->IsNCBEnabled(spAppManager.ptr_, 0LL, this->_pszAppUserModelId, &fNCB);
        if ( Instance >= 0 )
        {
          this->_state = 2 - (fNCB != 0);
          WinSqmIncrementDWORD(0LL, 10606LL, 1LL);
        }
      }
    }
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  return (unsigned int)Instance;
}
