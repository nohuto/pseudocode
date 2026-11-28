/*
 * XREFs of ?_ReadRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@PEBG1PEA_NPEAK@Z @ 0x18011FF84
 * Callers:
 *     ?GetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18011FE60 (-GetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18009E6E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1801084D0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::_ReadRegistry(
        SystemSettings::DataModel::CLanguagePersonalDataControlSetting *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool *a5,
        BYTE *lpData)
{
  bool *v6; // rsi
  BYTE *v7; // r14
  unsigned int v8; // edi
  HKEY *phkResult; // rax
  LSTATUS Value; // eax
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  const unsigned __int16 *Type; // [rsp+60h] [rbp+18h] BYREF
  const unsigned __int16 *cbData; // [rsp+68h] [rbp+20h] BYREF

  cbData = a4;
  Type = a3;
  hKey = (HKEY)this;
  v6 = a5;
  v7 = lpData;
  v8 = 0;
  *a5 = 0;
  *(_DWORD *)v7 = 0;
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&hKey);
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  Value = RegOpenKeyExW(a2, L"Software\\Microsoft\\Input\\TIPC", 0, 0x20119u, phkResult);
  if ( Value
    || (LODWORD(cbData) = 4, (Value = RegQueryValueExW(hKey, L"Enabled", 0LL, (LPDWORD)&Type, v7, (LPDWORD)&cbData)) != 0) )
  {
    if ( Value != 2 )
    {
      if ( Value > 0 )
        v8 = (unsigned __int16)Value | 0x80070000;
      else
        v8 = Value;
    }
  }
  else if ( (_DWORD)Type == 4 )
  {
    *v6 = 1;
  }
  else
  {
    v8 = -2147467259;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&hKey);
  return v8;
}
