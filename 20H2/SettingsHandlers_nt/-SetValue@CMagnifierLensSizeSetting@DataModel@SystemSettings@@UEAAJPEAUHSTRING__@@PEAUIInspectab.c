/*
 * XREFs of ?SetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180070840
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18005C368 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue @ 0x18006FA20 (SystemSettings--DataModel--_anonymous_namespace_--GetUint32ValueFromPropertyValue.c)
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180070AF8 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::SetValue(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        HSTRING string,
        struct IInspectable *a3)
{
  const WCHAR *StringRawBuffer; // rax
  int Uint32ValueFromPropertyValue; // edi
  __int64 v8; // rdx
  unsigned int v10; // ecx
  int v11; // eax
  int v12; // eax
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rax
  unsigned int v15; // ecx
  int v16; // eax
  int v17; // eax
  BYTE v18[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v20; // [rsp+68h] [rbp+20h] BYREF

  SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(this);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"LensWidth", -1, 0) == 2 )
  {
    Uint32ValueFromPropertyValue = SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue(
                                     a3,
                                     (__int64)&v20);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v8 = 377LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)Uint32ValueFromPropertyValue);
      return (unsigned int)Uint32ValueFromPropertyValue;
    }
    v10 = 10;
    v11 = 100;
    if ( v20 > 0xA )
      v10 = v20;
    if ( v10 < 0x64 )
      v11 = v10;
    v20 = v11;
    if ( v11 == *((_DWORD *)this + 48) )
      return 0LL;
    *((_DWORD *)this + 48) = v11;
    *(_DWORD *)v18 = v11;
    v12 = _RegSetKeyValue(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenMagnifier", L"LensWidth", 4u, v18, 4u);
    Uint32ValueFromPropertyValue = (unsigned __int16)v12 | 0x80070000;
    if ( v12 <= 0 )
      Uint32ValueFromPropertyValue = v12;
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v8 = 383LL;
      goto LABEL_4;
    }
    v13 = L"LensWidth";
    goto LABEL_28;
  }
  v14 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"LensHeight", -1, 0) == 2 )
  {
    Uint32ValueFromPropertyValue = SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue(
                                     a3,
                                     (__int64)&v20);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v8 = 390LL;
      goto LABEL_4;
    }
    v15 = 10;
    v16 = 100;
    if ( v20 > 0xA )
      v15 = v20;
    if ( v15 < 0x64 )
      v16 = v15;
    v20 = v16;
    if ( v16 == *((_DWORD *)this + 49) )
      return 0LL;
    *((_DWORD *)this + 49) = v16;
    *(_DWORD *)v18 = v16;
    v17 = _RegSetKeyValue(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenMagnifier", L"LensHeight", 4u, v18, 4u);
    Uint32ValueFromPropertyValue = (unsigned __int16)v17 | 0x80070000;
    if ( v17 <= 0 )
      Uint32ValueFromPropertyValue = v17;
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v8 = 395LL;
      goto LABEL_4;
    }
    v13 = L"LensHeight";
LABEL_28:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, v13);
    return 0LL;
  }
  return 2147549183LL;
}
