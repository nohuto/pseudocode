/*
 * XREFs of ?_SetErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800ECB54
 * Callers:
 *     ?HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x1800E8500 (-HandleNotification@CMbnPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800E8D20 (-Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE610 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_SetErrorMessage(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // r9
  __int64 v4; // r9
  const HSTRING__ *v5; // rdx
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // r9

  if ( *((_DWORD *)this + 104) == 1 )
  {
    *((_BYTE *)this + 308) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_18034F1B8);
    v5 = &stru_1802DCB48;
    v6 = (RTL_SRWLOCK *)((char *)this + 64);
  }
  else
  {
    if ( *((_DWORD *)this + 104) == 2 )
    {
      v2 = (RTL_SRWLOCK *)((char *)this + 64);
      *((_BYTE *)this + 309) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_18034F180);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18034F210);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 40);
      memset(*(void **)v7, 0, *(_QWORD *)(v7 + 8));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v7);
      v5 = &stru_18034F130;
    }
    else
    {
      if ( *((_DWORD *)this + 104) != 3 )
        return;
      *((_BYTE *)this + 310) = 1;
      v2 = (RTL_SRWLOCK *)((char *)this + 64);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, (const WCHAR *)&stru_18034F1D8);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18034F260);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 43);
      memset(*(void **)v3, 0, *(_QWORD *)(v3 + 8));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 46);
      memset(*(void **)v4, 0, *(_QWORD *)(v4 + 8));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v4);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18034F168);
      v5 = &stru_18034F118;
    }
    v6 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)v5);
}
