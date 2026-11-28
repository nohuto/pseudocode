/*
 * XREFs of ?_PersistSetting@CQuietHoursManager@@AEAAJW4QuietHoursSettingType@@@Z @ 0x1803942D4
 * Callers:
 *     ?SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z @ 0x180393ED0 (-SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z.c)
 *     ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z @ 0x180393F40 (-SetEntryTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetExitTime@CQuietHoursManager@@UEAAJG@Z @ 0x180393FB0 (-SetExitTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x180394070 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuietHoursManager::_PersistSetting(CQuietHoursManager *this, QuietHoursSettingType SettingType)
{
  unsigned int usMinutesAfterMidnightQuietHoursEnds; // eax
  LSTATUS v5; // edi
  int v6; // ebx
  int v7; // ebx
  bool v8; // zf
  const WCHAR *v9; // rdx
  unsigned int dwVal; // [rsp+80h] [rbp+30h] BYREF
  HKEY__ *hKey; // [rsp+88h] [rbp+38h] BYREF

  usMinutesAfterMidnightQuietHoursEnds = RegCreateKeyExW(
                                           HKEY_CURRENT_USER,
                                           c_QuietHoursRegPath,
                                           0,
                                           0LL,
                                           0,
                                           0x2001Fu,
                                           0LL,
                                           &hKey,
                                           0LL);
  v5 = usMinutesAfterMidnightQuietHoursEnds;
  if ( !usMinutesAfterMidnightQuietHoursEnds )
  {
    if ( SettingType )
    {
      v6 = SettingType - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 != 1 )
          {
LABEL_12:
            RegCloseKey(hKey);
            goto LABEL_13;
          }
          v8 = !this->_fAllowVoipCalls;
          v9 = c_QuietHoursAllowCallsValueName;
          goto LABEL_10;
        }
        usMinutesAfterMidnightQuietHoursEnds = this->_usMinutesAfterMidnightQuietHoursEnds;
        v9 = c_QuietHoursExitTimeValueName;
      }
      else
      {
        usMinutesAfterMidnightQuietHoursEnds = this->_usMinutesAfterMidnightQuietHoursBegins;
        v9 = c_QuietHoursEntryTimeValueName;
      }
LABEL_11:
      dwVal = usMinutesAfterMidnightQuietHoursEnds;
      v5 = RegSetValueExW(hKey, v9, 0, 4u, (const BYTE *)&dwVal, 4u);
      goto LABEL_12;
    }
    usMinutesAfterMidnightQuietHoursEnds = 0;
    v9 = c_QuietHoursEnableValueName;
    v8 = !this->_fQuietHoursEnabled;
LABEL_10:
    LOBYTE(usMinutesAfterMidnightQuietHoursEnds) = !v8;
    goto LABEL_11;
  }
LABEL_13:
  if ( v5 > 0 )
    return (unsigned __int16)v5 | 0x80070000;
  return (unsigned int)v5;
}
