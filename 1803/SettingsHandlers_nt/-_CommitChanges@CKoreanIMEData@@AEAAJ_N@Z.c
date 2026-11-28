/*
 * XREFs of ?_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z @ 0x1801594E4
 * Callers:
 *     ?SetSelectedIndex@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18014D4A0 (-SetSelectedIndex@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 *     ?SetValue@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DF30 (-SetValue@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetDoubleTapEnabled@CKoreanIMEData@@QEAAJ_N@Z @ 0x180157444 (-SetDoubleTapEnabled@CKoreanIMEData@@QEAAJ_N@Z.c)
 * Callees:
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180159D94 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CKoreanIMEData::_CommitChanges(CKoreanIMEData *this, char a2)
{
  signed int v3; // ebx
  LSTATUS v4; // eax
  LSTATUS v5; // eax
  CKoreanIMEData *Data; // [rsp+40h] [rbp+8h] BYREF
  __time32_t Time; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  Data = this;
  _time32(&Time);
  LODWORD(Data) = Time;
  v3 = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\KOR\\roaming\\mon", &hKey);
  if ( v3 >= 0 )
  {
    v4 = RegSetValueExW(hKey, L"MoSetting", 0, 4u, (const BYTE *)&Data, 4u);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    RegCloseKey(hKey);
    if ( v3 >= 0 )
    {
      if ( a2 )
      {
        v3 = _CreateSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEKR", &hKey);
        if ( v3 >= 0 )
        {
          v5 = RegSetValueExW(hKey, L"Timestamp", 0, 4u, (const BYTE *)&Data, 4u);
          v3 = v5;
          if ( v5 > 0 )
            v3 = (unsigned __int16)v5 | 0x80070000;
          RegCloseKey(hKey);
        }
      }
    }
  }
  return (unsigned int)v3;
}
