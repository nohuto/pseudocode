/*
 * XREFs of ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x1803A99E8
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1803A9330 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18004FDD0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18015F448 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     McTemplateU0zz @ 0x1801C4A94 (McTemplateU0zz.c)
 */

__int64 __fastcall CNotificationsSettingProvider::_ScheduleSync(
        CNotificationsSettingProvider *this,
        const wchar_t *pszAppUserModelId)
{
  HRESULT Instance; // ebx
  _MCGEN_TRACE_CONTEXT *v4; // rcx
  CCoTaskMemPtr<unsigned short> spszPackageFamilyName; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<INotifyWindowsPackageSettingChange> spNotifySync; // [rsp+50h] [rbp+18h] BYREF

  spszPackageFamilyName._obj = (wchar_t *)this;
  spNotifySync.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotifySync);
  Instance = CoCreateInstance(
               &CLSID_NotifyLocalSettingChange,
               0LL,
               1u,
               &GUID_a7b7fdb7_b606_4ef6_936d_6a1af05fd76c,
               (LPVOID *)&spNotifySync.ptr_);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spszPackageFamilyName);
    if ( (int)ParseAppUserModelId(pszAppUserModelId, (LPVOID *)&spszPackageFamilyName._obj, 0LL) < 0 )
    {
      Instance = 0;
    }
    else
    {
      Instance = spNotifySync.ptr_->NotifyWindowsPackageSettingChangeRoaming(
                   spNotifySync.ptr_,
                   spszPackageFamilyName._obj,
                   L"Notifications");
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zz(v4, &Permissions_SettingSync, pszAppUserModelId, spszPackageFamilyName._obj);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spszPackageFamilyName);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotifySync);
  return (unsigned int)Instance;
}
