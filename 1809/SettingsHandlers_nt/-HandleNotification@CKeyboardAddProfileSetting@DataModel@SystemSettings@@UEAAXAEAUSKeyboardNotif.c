/*
 * XREFs of ?HandleNotification@CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x18003D5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE610 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardAddProfileSetting::HandleNotification(
        SystemSettings::DataModel::CKeyboardAddProfileSetting *this,
        struct SKeyboardNotification *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r9

  if ( *(_DWORD *)a2 == 3 )
  {
    if ( *((_QWORD *)this + 4) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount();
      if ( *(_QWORD *)(v3 + 8) != v4 )
      {
        if ( *(_QWORD *)v3 )
          **(_WORD **)v3 = v4;
        *(_QWORD *)(v3 + 8) = v4;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CKeyboardAddProfileSetting *)((char *)this - 216),
          (const unsigned __int16 *)&stru_1802E4128);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CKeyboardAddProfileSetting *)((char *)this - 216),
          L"Value");
      }
    }
  }
}
