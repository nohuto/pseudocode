/*
 * XREFs of ?SetThumbLayout@CJapaneseIMEData@@QEAAJW4JapaneseIME_ThumbLayout@@@Z @ 0x180158DFC
 * Callers:
 *     ?SetSelectedIndex@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18014D490 (-SetSelectedIndex@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     SystemSettings::DataModel::_CreateTKBRegistryKey @ 0x180039038 (SystemSettings--DataModel--_CreateTKBRegistryKey.c)
 *     ?_CommitChanges@CJapaneseIMEData@@AEAAJXZ @ 0x180159464 (-_CommitChanges@CJapaneseIMEData@@AEAAJXZ.c)
 */

__int64 __fastcall CJapaneseIMEData::SetThumbLayout(_DWORD *a1, int a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  int TKBRegistryKey; // eax
  bool v7; // sf
  LSTATUS v8; // eax
  signed int v9; // edi
  CJapaneseIMEData *v10; // rcx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  int Data; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 != *a1 )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
        return (unsigned int)-2147418113;
      v5 = 1;
    }
    else
    {
      v5 = 0;
    }
    TKBRegistryKey = SystemSettings::DataModel::_CreateTKBRegistryKey(
                       L"Software\\Microsoft\\TabletTip\\1.7",
                       (HANDLE *)&hKey);
    v7 = TKBRegistryKey < 0;
    if ( TKBRegistryKey > 0 )
      v7 = 1;
    if ( !v7 )
    {
      Data = v5;
      v8 = RegSetValueExW(hKey, L"Enable12KeyLayout", 0, 4u, (const BYTE *)&Data, 4u);
      v9 = v8;
      if ( v8 > 0 )
        v9 = (unsigned __int16)v8 | 0x80070000;
      if ( v9 >= 0 )
        *a1 = a2;
      RegCloseKey(hKey);
      if ( v9 >= 0 )
      {
        CJapaneseIMEData::_CommitChanges(v10);
        SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
      }
    }
  }
  return v2;
}
