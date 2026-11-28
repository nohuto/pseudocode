/*
 * XREFs of ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019A340
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001F048 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18001F048.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180020E00 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800385CC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DA688 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$FindEnumFromStringArray@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@PenSettings@SystemSettings@@YA?AW4PenClickOverride@@PEAUHSTRING__@@PEBV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x180196A90 (--$FindEnumFromStringArray@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@System.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification___::_Notify__lambda_9f92fee3653201d4170fdcd481e78715___ @ 0x1801972E0 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--StorageSenseHandlers--AppEnumNotific.c)
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x180198EBC (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019B870 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x18019BA24 (-UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z.c)
 *     ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x18019BABC (-UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@.c)
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x18019BDC0 (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionBase::SetValue(
        SystemSettings::PenSettings::DevicesPenSetActionBase *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v3; // eax
  unsigned int v4; // esi
  int v5; // ebx
  unsigned __int16 **v7; // r8
  int ResourceStringById; // eax
  const unsigned __int16 *v9; // r8
  const char *v10; // r9
  const WCHAR *v11; // rbx
  const WCHAR *v12; // r8
  struct SystemSettings::PenSettings::PenButtonCustomizationSingleton *Instance; // rax
  HSTRING v14; // [rsp+48h] [rbp-30h] BYREF
  __int64 v15; // [rsp+50h] [rbp-28h]
  __int64 v16; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  LPCWSTR *p_pszSubKey; // [rsp+88h] [rbp+10h] BYREF
  SystemSettings::DataModel *v19; // [rsp+90h] [rbp+18h] BYREF
  LPCWSTR pszSubKey; // [rsp+98h] [rbp+20h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, SystemSettings::DataModel **))(*(_QWORD *)a2 + 152LL))(
         a2,
         &v19);
  v4 = v3;
  v5 = 0;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      634LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  pszSubKey = 0LL;
  SystemSettings::PenSettings::ActionTypeOptionManager::GetPrimitiveSpecificParameters(
    *((_DWORD *)this + 52),
    &pszSubKey,
    0LL,
    (const wchar_t **)&p_pszSubKey);
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_DeviceDefault",
                         (STRSAFE_LPWSTR *)&v14,
                         v7);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      642LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)ResourceStringById);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    return v4;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(v19, (const WCHAR *)v14, v9) )
  {
    try
    {
      v5 = SystemSettings::PenSettings::FindEnumFromStringArray<enum PenClickOverride,SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
             v19,
             p_pszSubKey);
    }
    catch ( ... )
    {
      LODWORD(p_pszSubKey) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x28D,
                               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                               v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      return (unsigned int)p_pszSubKey;
    }
  }
  if ( v5 != -1 )
  {
    *((_DWORD *)this + 53) = v5;
    LODWORD(p_pszSubKey) = v5;
    v11 = pszSubKey;
    _RegSetKeyValueWithSDDL(HKEY_CURRENT_USER, pszSubKey, (const WCHAR *)L"Override", 4u, (BYTE *)&p_pszSubKey, 4u);
    SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionCache(
      *((unsigned int *)this + 52),
      *((unsigned int *)this + 53));
    v12 = (const WCHAR *)L"CustomAppId";
    if ( *((_DWORD *)this + 53) == 2 )
      v12 = L"CustomAppPath";
    SHDeleteValueW(HKEY_CURRENT_USER, v11, v12);
    SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCache(
      *((unsigned int *)this + 52),
      &pszDefault);
    pszSubKey = (LPCWSTR)*((_QWORD *)this + 26);
    Instance = SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance();
    p_pszSubKey = &pszSubKey;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification___::_Notify__lambda_9f92fee3653201d4170fdcd481e78715___(
      (__int64)Instance,
      &p_pszSubKey);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (RTL_SRWLOCK *)&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock,
    (RTL_SRWLOCK **)&p_pszSubKey);
  PenSettingsTelemetry::LogPenSettingsTelemetry(
    L"UserOverrideSetting",
    *((unsigned int *)this + 52),
    &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&p_pszSubKey);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return 0LL;
}
