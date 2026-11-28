/*
 * XREFs of ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800EA210
 * Callers:
 *     ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800437F0 (-SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CNarratorCapsLockAlertSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800438B0 (-SetValue@CNarratorCapsLockAlertSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180043920 (-SetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800439C0 (-SetValue@CNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_SystemSettings::DataModel::CInBoxATRegListItem_______lambda_57ff4342472cd9843471e66232df2b36___ @ 0x18004456C (std--find_if_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_System_ea_18004456C.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CA940 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E8F14 (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::SetValue(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        SystemSettings::DataModel *a2)
{
  int v3; // eax
  const unsigned __int16 *v4; // r8
  unsigned int v5; // edi
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r10
  unsigned __int32 v11; // eax
  unsigned int v12; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::DataModel *v14; // [rsp+58h] [rbp+10h] BYREF
  unsigned int pvData; // [rsp+60h] [rbp+18h] BYREF
  __int64 v16; // [rsp+68h] [rbp+20h] BYREF

  v14 = a2;
  try
  {
    v3 = SystemSettings::DataModel::CInBoxATRegListSetting::EnsureInitialized(this);
    v5 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        642LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
        (const char *)(unsigned int)v3);
      return v5;
    }
    v8 = *((_QWORD *)this + 32) + 40LL * *((_QWORD *)this + 31);
    if ( *(_QWORD *)(v8 + 24) >= 8uLL )
      v8 = *(_QWORD *)v8;
    if ( !SystemSettings::DataModel::IsHstringEqual(v14, (const WCHAR *)v8, v4) )
    {
      std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_SystemSettings::DataModel::CInBoxATRegListItem_______lambda_57ff4342472cd9843471e66232df2b36___(
        &v16,
        *((_QWORD *)this + 32),
        *((const unsigned __int16 **)this + 33),
        &v14);
      v9 = v16;
      if ( v16 == *((_QWORD *)this + 33) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          654LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
      *((_QWORD *)this + 31) = (v16 - *((_QWORD *)this + 32)) / 40;
      v10 = *((_QWORD *)this + 11);
      pvData = *(_DWORD *)(v9 + 32);
      v11 = SHSetValueW(*(HKEY *)(v10 + 40), *(LPCWSTR *)(v10 + 48), *(LPCWSTR *)(v10 + 56), 4u, &pvData, 4u);
      if ( v11 )
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 667LL,
                 (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                 (const char *)v11);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value", v12);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2A1,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                           v6);
  }
  return result;
}
