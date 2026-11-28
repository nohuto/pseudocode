/*
 * XREFs of ?SetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E52D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180038834 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E4EA8 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue @ 0x1800E4FA8 (SystemSettings--DataModel--_anonymous_namespace_--GetUint32ValueFromPropertyValue.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::SetValue(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int Uint32ValueFromPropertyValue; // ebx
  __int64 v9; // rdx
  int v11; // ecx
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // r8d
  const HSTRING__ *v15; // rdx
  int v16; // ecx
  unsigned int v17; // eax
  int v18; // eax
  BYTE v19[16]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned int v21; // [rsp+78h] [rbp+28h] BYREF

  SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(this);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB218, v6) )
  {
    Uint32ValueFromPropertyValue = SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue(
                                     a3,
                                     (__int64)&v21);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 344LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)Uint32ValueFromPropertyValue);
      return (unsigned int)Uint32ValueFromPropertyValue;
    }
    v11 = v21;
    v12 = 10;
    if ( v21 > 0xA )
      v12 = v21;
    if ( v12 >= 0x64 )
    {
      v11 = 100;
      v21 = 100;
    }
    else if ( v21 <= 0xA )
    {
      v11 = 10;
      v21 = 10;
    }
    if ( v11 == *((_DWORD *)this + 48) )
      return 0LL;
    *((_DWORD *)this + 48) = v11;
    *(_DWORD *)v19 = v11;
    v13 = _RegSetKeyValueWithSDDL(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\ScreenMagnifier",
            (const WCHAR *)L"LensWidth",
            4u,
            v19,
            4u);
    Uint32ValueFromPropertyValue = v13;
    if ( v13 > 0 )
      Uint32ValueFromPropertyValue = (unsigned __int16)v13 | 0x80070000;
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 350LL;
      goto LABEL_4;
    }
    v15 = &stru_1802EB218;
    goto LABEL_32;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EB200, v7) )
  {
    Uint32ValueFromPropertyValue = SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue(
                                     a3,
                                     (__int64)&v21);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 357LL;
      goto LABEL_4;
    }
    v16 = v21;
    v17 = 10;
    if ( v21 > 0xA )
      v17 = v21;
    if ( v17 >= 0x64 )
    {
      v16 = 100;
      v21 = 100;
    }
    else if ( v21 <= 0xA )
    {
      v16 = 10;
      v21 = 10;
    }
    if ( v16 == *((_DWORD *)this + 49) )
      return 0LL;
    *((_DWORD *)this + 49) = v16;
    *(_DWORD *)v19 = v16;
    v18 = _RegSetKeyValueWithSDDL(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\ScreenMagnifier",
            (const WCHAR *)L"LensHeight",
            4u,
            v19,
            4u);
    Uint32ValueFromPropertyValue = v18;
    if ( v18 > 0 )
      Uint32ValueFromPropertyValue = (unsigned __int16)v18 | 0x80070000;
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 362LL;
      goto LABEL_4;
    }
    v15 = &stru_1802EB200;
LABEL_32:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)v15, v14);
    return 0LL;
  }
  return 2147549183LL;
}
