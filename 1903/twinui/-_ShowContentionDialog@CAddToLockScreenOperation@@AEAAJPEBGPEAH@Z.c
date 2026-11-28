/*
 * XREFs of ?_ShowContentionDialog@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x1802C1B04
 * Callers:
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802C1544 (-_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z @ 0x1802C1948 (-_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAddToLockScreenOperation::_ShowContentionDialog(
        CAddToLockScreenOperation *this,
        const wchar_t *pszAppId,
        int *pfAdded)
{
  HRESULT Instance; // ebx
  HWND__ *hwnd; // rcx
  __int64 v8; // rbx
  const _GUID *v9; // r8
  Microsoft::WRL::ComPtr<ILockScreenContentionFlyout> spAppManager; // [rsp+30h] [rbp-30h] BYREF
  tagPOINT p; // [rsp+38h] [rbp-28h]
  tagRECT rect; // [rsp+40h] [rbp-20h] BYREF

  spAppManager.ptr_ = 0LL;
  *pfAdded = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  Instance = CoCreateInstance(
               &GUID_ba441419_0b3f_4fb6_a903_d16cc14cca44,
               0LL,
               4u,
               &GUID_991cc8d2_5bdb_4ad5_bbb8_5eecb53a9c49,
               (LPVOID *)&spAppManager.ptr_);
  if ( Instance >= 0 )
  {
    hwnd = this->_hwnd;
    v8 = 0LL;
    p = 0LL;
    if ( GetWindowRect(hwnd, &rect) )
    {
      p = *(tagPOINT *)&rect.right;
      v8 = *(_QWORD *)&rect.right;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockScreen_AddContentionFlyoutDisplayed_Start, v9);
    Instance = ((__int64 (__fastcall *)(ILockScreenContentionFlyout *, HWND__ *, __int64, const wchar_t *))spAppManager.ptr_->ShowContentionFlyout)(
                 spAppManager.ptr_,
                 this->_hwnd,
                 v8,
                 pszAppId);
    if ( Instance == -2147023673 )
    {
      *pfAdded = 0;
      Instance = 0;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0q(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &LockScreen_AddContentionFlyoutDisplayed_Stop,
        (const _GUID *)(unsigned int)Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  return (unsigned int)Instance;
}
