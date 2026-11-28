/*
 * XREFs of ?_CommitChanges@CJapaneseIMEData@@AEAAJXZ @ 0x180168D4C
 * Callers:
 *     ?SetKana10KeyInputMode@CJapaneseIMEData@@QEAAJW4JapaneseIME_Kana10KeyInputMode@@@Z @ 0x1801672A0 (-SetKana10KeyInputMode@CJapaneseIMEData@@QEAAJW4JapaneseIME_Kana10KeyInputMode@@@Z.c)
 *     ?SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x1801673A0 (-SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z.c)
 *     ?SetThumbLayout@CJapaneseIMEData@@QEAAJW4JapaneseIME_ThumbLayout@@@Z @ 0x180168650 (-SetThumbLayout@CJapaneseIMEData@@QEAAJW4JapaneseIME_ThumbLayout@@@Z.c)
 * Callees:
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18016983C (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CJapaneseIMEData::_CommitChanges(CJapaneseIMEData *this)
{
  signed int v1; // ebx
  LSTATUS v2; // eax
  CJapaneseIMEData *Time; // [rsp+40h] [rbp+8h] BYREF
  int Data; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  Time = this;
  v1 = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\JPN\\roaming\\mon", &hKey);
  if ( v1 >= 0 )
  {
    _time32((__time32_t *)&Time);
    Data = (int)Time;
    v2 = RegSetValueExW(hKey, L"MoSetting", 0, 4u, (const BYTE *)&Data, 4u);
    v1 = v2;
    if ( v2 > 0 )
      v1 = (unsigned __int16)v2 | 0x80070000;
    RegCloseKey(hKey);
  }
  return (unsigned int)v1;
}
