/*
 * XREFs of ?_ReadRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@PEBG1PEA_NPEAK@Z @ 0x180114AF4
 * Callers:
 *     ?GetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180114A00 (-GetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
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
  LSTATUS v9; // eax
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
  *a5 = 0;
  *(_DWORD *)lpData = 0;
  v9 = RegOpenKeyExW(a2, L"Software\\Microsoft\\Input\\TIPC", 0, 0x20119u, &hKey);
  if ( v9 )
  {
    if ( v9 != 2 )
    {
      if ( v9 > 0 )
        return (unsigned __int16)v9 | 0x80070000;
      else
        return (unsigned int)v9;
    }
  }
  else
  {
    LODWORD(cbData) = 4;
    Value = RegQueryValueExW(hKey, L"Enabled", 0LL, (LPDWORD)&Type, lpData, (LPDWORD)&cbData);
    if ( Value )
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
    RegCloseKey(hKey);
  }
  return v8;
}
