/*
 * XREFs of ?SetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007C800
 * Callers:
 *     ?SetValue@MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180070B80 (-SetValue@MagnifierTextInsertionPointTrackingSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING_.c)
 *     ?SetValue@MagnifierModifierKeySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180070CD0 (-SetValue@MagnifierModifierKeySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800775E0 (-SetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180077AC0 (-SetValue@CNarratorUserVerbositySetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x1800782B0 (-SetValue@CNarratorCapitalizationReadingSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004B260 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007C1C4 (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::SetValue(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        HSTRING a2)
{
  int v3; // eax
  unsigned int v4; // edi
  const char *v5; // r9
  __int64 result; // rax
  __int64 v7; // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v9; // rsi
  __int64 i; // rdi
  const WCHAR *v11; // r14
  const WCHAR *v12; // rax
  __int64 v13; // rcx
  unsigned __int32 v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int pvData; // [rsp+70h] [rbp+18h] BYREF

  try
  {
    v3 = SystemSettings::DataModel::CInBoxATRegListSetting::EnsureInitialized(this);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    v7 = *((_QWORD *)this + 32) + 40LL * *((_QWORD *)this + 31);
    if ( *(_QWORD *)(v7 + 24) >= 8uLL )
      v7 = *(_QWORD *)v7;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, (LPCWCH)v7, -1, 0) != 2 )
    {
      v9 = *((_QWORD *)this + 33);
      for ( i = *((_QWORD *)this + 32); i != v9; i += 40LL )
      {
        v11 = *(_QWORD *)(i + 24) < 8uLL ? (const WCHAR *)i : *(const WCHAR **)i;
        v12 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v12, -1, v11, -1, 0) == 2 )
          break;
      }
      if ( i == *((_QWORD *)this + 33) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2AB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
      *((_QWORD *)this + 31) = (i - *((_QWORD *)this + 32)) / 40;
      v13 = *((_QWORD *)this + 11);
      pvData = *(_DWORD *)(i + 32);
      v14 = SHSetValueW(*(HKEY *)(v13 + 40), *(LPCWSTR *)(v13 + 48), *(LPCWSTR *)(v13 + 56), 4u, &pvData, 4u);
      if ( v14 )
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x2B8,
                 (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                 (const char *)v14);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2BE,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                           v5);
  }
  return result;
}
