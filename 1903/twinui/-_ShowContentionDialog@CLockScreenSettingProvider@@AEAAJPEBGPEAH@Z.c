/*
 * XREFs of ?_ShowContentionDialog@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x1803790A8
 * Callers:
 *     ?ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x180378910 (-ChangedSetting@CLockScreenSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenSettingProvider::_ShowContentionDialog(
        CLockScreenSettingProvider *this,
        const wchar_t *pszAppId,
        int *pfAdded)
{
  HRESULT Instance; // ebx
  __int64 v6; // rbx
  HWND ForegroundWindow; // rax
  HWND v8; // rdi
  Microsoft::WRL::ComPtr<ILockScreenApplicationManager> spAppManager; // [rsp+38h] [rbp-40h] BYREF
  tagRECT rect; // [rsp+40h] [rbp-38h] BYREF

  spAppManager.ptr_ = 0LL;
  *pfAdded = 1;
  Instance = CoCreateInstance(
               &CLSID_LockScreenApplicationManager,
               0LL,
               1u,
               &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
               (LPVOID *)&spAppManager.ptr_);
  if ( Instance >= 0 )
  {
    v6 = 0LL;
    ForegroundWindow = GetForegroundWindow();
    v8 = ForegroundWindow;
    if ( ForegroundWindow && GetWindowRect(ForegroundWindow, &rect) )
      v6 = *(_QWORD *)&rect.right;
    Instance = ((__int64 (__fastcall *)(ILockScreenApplicationManager *, HWND, __int64, const wchar_t *))spAppManager.ptr_->ShowContentionFlyout)(
                 spAppManager.ptr_,
                 v8,
                 v6,
                 pszAppId);
    if ( Instance == 1 )
      *pfAdded = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  return (unsigned int)Instance;
}
