/*
 * XREFs of ?_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ @ 0x18015A3D4
 * Callers:
 *     ?SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x180157CE4 (-SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18015C128 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     SystemSettings::DataModel::_CreateTKBRegistryKey @ 0x180039038 (SystemSettings--DataModel--_CreateTKBRegistryKey.c)
 */

__int64 __fastcall CJapaneseIMEData::_EnableCompatibilityKeyboard(CJapaneseIMEData *this)
{
  int TKBRegistryKey; // eax
  signed int v2; // ebx
  LSTATUS v3; // eax
  CJapaneseIMEData *Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  Data = this;
  hKey = 0LL;
  TKBRegistryKey = SystemSettings::DataModel::_CreateTKBRegistryKey(
                     L"Software\\Microsoft\\TabletTip\\1.7",
                     (HANDLE *)&hKey);
  v2 = TKBRegistryKey;
  if ( TKBRegistryKey > 0 )
    v2 = (unsigned __int16)TKBRegistryKey | 0x80070000;
  if ( v2 >= 0 )
  {
    LODWORD(Data) = 1;
    v3 = RegSetValueExW(hKey, L"EnableCompatibilityKeyboard", 0, 4u, (const BYTE *)&Data, 4u);
    v2 = v3;
    if ( v3 > 0 )
      v2 = (unsigned __int16)v3 | 0x80070000;
    RegCloseKey(hKey);
  }
  return (unsigned int)v2;
}
