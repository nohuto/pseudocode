/*
 * XREFs of ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180108A68
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x180104440 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180104C70 (-Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5A0 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage(
        SystemSettings::DataModel::CMbnPinSetting *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  unsigned int v5; // r8d
  __int64 v6; // r9
  __int64 v7; // r9
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  const HSTRING__ *v10; // rdx
  SystemSettings::DataModel::CSettingBase *v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // r9

  if ( *((_DWORD *)this + 104) == 1 )
  {
    *((_BYTE *)this + 308) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
      (const WCHAR *)&stru_1802EDB68,
      a3);
    v10 = &stru_18028B2B8;
    v11 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64);
  }
  else
  {
    if ( *((_DWORD *)this + 104) == 2 )
    {
      v4 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64);
      *((_BYTE *)this + 309) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
        (const WCHAR *)&stru_1802EDB88,
        a3);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802EDB00, v12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 40);
      memset(*(void **)v13, 0, *(_QWORD *)(v13 + 8));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v13);
      v10 = &stru_1802EDAD0;
    }
    else
    {
      if ( *((_DWORD *)this + 104) != 3 )
        return;
      *((_BYTE *)this + 310) = 1;
      v4 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
        (const WCHAR *)&stru_1802EDB30,
        a3);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802EDBC0, v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 43);
      memset(*(void **)v6, 0, *(_QWORD *)(v6 + 8));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v6);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 46);
      memset(*(void **)v7, 0, *(_QWORD *)(v7 + 8));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v7);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_1802EDA98, v8);
      v10 = &stru_1802EDAE8;
    }
    v11 = v4;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)v10, v9);
}
