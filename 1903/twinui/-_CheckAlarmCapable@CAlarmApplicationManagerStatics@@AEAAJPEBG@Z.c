/*
 * XREFs of ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z @ 0x1802C0B24
 * Callers:
 *     ?GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802C00D0 (-GetAccessStatus@CAlarmApplicationManagerStatics@@UEAAJPEAW4AlarmAccessStatus@Background@Applica.c)
 *     ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C0CE0 (-_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4AlarmA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?IsRunningInImmersiveSimulator@@YA_NXZ @ 0x1802C03B4 (-IsRunningInImmersiveSimulator@@YA_NXZ.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::_CheckAlarmCapable(
        CAlarmApplicationManagerStatics *this,
        const wchar_t *pszAppId)
{
  HRESULT Instance; // ebx
  CAlarmApplicationManagerStatics *fCapable; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ILockScreenApplicationManager> spAppManager; // [rsp+50h] [rbp+18h] BYREF

  fCapable = this;
  Instance = -2147024846;
  if ( IsRunningInImmersiveSimulator() )
  {
    OriginateErrorWithResourceString(0x80070032, (HINSTANCE)&CLSID_OpenControlPanel, 0x292Fu);
  }
  else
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
      Instance = spAppManager.ptr_->IsAlarmCapable(spAppManager.ptr_, pszAppId, (int *)&fCapable);
      if ( Instance >= 0 && !(_DWORD)fCapable )
      {
        Instance = -2147467259;
        OriginateErrorWithResourceString(0x80004005, (HINSTANCE)&CLSID_OpenControlPanel, 0x292Cu);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppManager);
  }
  return (unsigned int)Instance;
}
