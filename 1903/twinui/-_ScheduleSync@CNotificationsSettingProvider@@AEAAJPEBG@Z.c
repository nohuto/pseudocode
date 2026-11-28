/*
 * XREFs of ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x180379B74
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1803794D0 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180064EE4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800A2674 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zz @ 0x18017A02C (McTemplateU0zz.c)
 */

__int64 __fastcall CNotificationsSettingProvider::_ScheduleSync(
        CNotificationsSettingProvider *this,
        const _GUID *pszAppUserModelId)
{
  HRESULT Instance; // ebx
  _MCGEN_TRACE_CONTEXT *v4; // rcx
  CCoTaskMemPtr<unsigned short> spszPackageFamilyName; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<INotifyWindowsPackageSettingChange> spNotifySync; // [rsp+50h] [rbp+18h] BYREF

  spszPackageFamilyName._obj = (wchar_t *)this;
  spNotifySync.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotifySync);
  Instance = CoCreateInstance(
               &CLSID_NotifyLocalSettingChange,
               0LL,
               1u,
               &GUID_a7b7fdb7_b606_4ef6_936d_6a1af05fd76c,
               (LPVOID *)&spNotifySync.ptr_);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&spszPackageFamilyName);
    if ( (int)ParseAppUserModelId((const wchar_t *)pszAppUserModelId, &spszPackageFamilyName._obj, 0LL) < 0 )
    {
      Instance = 0;
    }
    else
    {
      Instance = spNotifySync.ptr_->NotifyWindowsPackageSettingChangeRoaming(
                   spNotifySync.ptr_,
                   spszPackageFamilyName._obj,
                   L"Notifications");
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0zz(v4, &Permissions_SettingSync, pszAppUserModelId, (const _GUID *)spszPackageFamilyName._obj);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_COMDLG_FILTERSPEC> *)&spszPackageFamilyName);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotifySync);
  return (unsigned int)Instance;
}
