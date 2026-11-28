/*
 * XREFs of ?_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1802C1C2C
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C0ED0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x1802C10C0 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_UpgradeToNCB(
        CAddToLockScreenOperation *this,
        const wchar_t *pszAppId,
        int *pfUpgraded)
{
  int Instance; // ebx
  int fTileOnLockScreen; // [rsp+40h] [rbp-10h] BYREF
  unsigned int uiTileOrder; // [rsp+44h] [rbp-Ch] BYREF
  Microsoft::WRL::ComPtr<ILockScreenApplicationManager> spAppManager; // [rsp+48h] [rbp-8h] BYREF
  CAddToLockScreenOperation *fNCB; // [rsp+70h] [rbp+20h] BYREF
  int fBadgeOnLockScreen; // [rsp+80h] [rbp+30h] BYREF
  unsigned int uiBadgeOrder; // [rsp+88h] [rbp+38h] BYREF

  fNCB = this;
  *pfUpgraded = 0;
  spAppManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  Instance = CoCreateInstance(
               &CLSID_LockScreenApplicationManager,
               0LL,
               1u,
               &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
               (LPVOID *)&spAppManager.ptr_);
  if ( Instance >= 0 )
  {
    Instance = AppOnLockScreen(pszAppId, LSAC_TILE, &fTileOnLockScreen, (int *)&fNCB, &uiTileOrder);
    if ( Instance >= 0 )
    {
      Instance = AppOnLockScreen(pszAppId, LSAC_BADGE, &fBadgeOnLockScreen, (int *)&fNCB, &uiBadgeOrder);
      if ( Instance >= 0 )
      {
        if ( fBadgeOnLockScreen )
          Instance = spAppManager.ptr_->SetRegisteredApp(spAppManager.ptr_, LSAC_BADGE, 0LL, pszAppId, uiBadgeOrder, 0);
        if ( Instance >= 0 )
        {
          if ( fTileOnLockScreen )
            Instance = spAppManager.ptr_->SetRegisteredApp(spAppManager.ptr_, LSAC_TILE, 0LL, pszAppId, uiTileOrder, 0);
          if ( Instance >= 0 )
            Instance = spAppManager.ptr_->IsNCBEnabled(spAppManager.ptr_, 0LL, pszAppId, pfUpgraded);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  return (unsigned int)Instance;
}
