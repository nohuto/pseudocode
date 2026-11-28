/*
 * XREFs of ?_ReadRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@PEBG1PEA_NPEAK@Z @ 0x1800F7800
 * Callers:
 *     ?GetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800F7640 (-GetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::_ReadRegistry(
        SystemSettings::DataModel::CLanguagePersonalDataControlSetting *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool *a5,
        BYTE *a6)
{
  bool *v6; // rdi
  BYTE *lpData; // rsi
  unsigned int v8; // ebx
  LSTATUS Value; // eax
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  const unsigned __int16 *Type; // [rsp+60h] [rbp+18h] BYREF
  const unsigned __int16 *cbData; // [rsp+68h] [rbp+20h] BYREF

  cbData = a4;
  Type = a3;
  v6 = a5;
  lpData = a6;
  v8 = 0;
  hKey = 0LL;
  *(_DWORD *)a6 = 0;
  *v6 = 0;
  Value = RegOpenKeyExW(a2, L"Software\\Microsoft\\Input\\TIPC", 0, 0x20119u, &hKey);
  if ( Value
    || (LODWORD(cbData) = 4,
        (Value = RegQueryValueExW(hKey, L"Enabled", 0LL, (LPDWORD)&Type, lpData, (LPDWORD)&cbData)) != 0) )
  {
    if ( Value != 2 )
    {
      v8 = (unsigned __int16)Value | 0x80070000;
      if ( Value <= 0 )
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
  if ( hKey )
    RegCloseKey(hKey);
  return v8;
}
