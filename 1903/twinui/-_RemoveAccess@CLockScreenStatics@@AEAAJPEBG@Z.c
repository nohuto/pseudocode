/*
 * XREFs of ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802C36D0
 * Callers:
 *     ?RemoveAccess@CLockScreenStatics@@UEAAJXZ @ 0x1802C2ED0 (-RemoveAccess@CLockScreenStatics@@UEAAJXZ.c)
 *     ?RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z @ 0x1802C2F20 (-RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802C3444 (-_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::_RemoveAccess(CLockScreenStatics *this, const wchar_t *pszAppId)
{
  int Instance; // ebx
  signed int v4; // eax
  Microsoft::WRL::ComPtr<ILockScreenApplicationManager> spAppManager; // [rsp+40h] [rbp+8h] BYREF

  spAppManager.ptr_ = (ILockScreenApplicationManager *)this;
  Instance = CLockScreenStatics::_CheckLockScreenCapable(this, pszAppId);
  if ( Instance >= 0 )
  {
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
      v4 = spAppManager.ptr_->RemoveAllForAppId(spAppManager.ptr_, pszAppId, 0LL);
      Instance = v4;
      if ( v4 < 0 )
        OriginateErrorWithResourceString(v4, (HINSTANCE)&CLSID_OpenControlPanel, 0x291Au);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  }
  return (unsigned int)Instance;
}
