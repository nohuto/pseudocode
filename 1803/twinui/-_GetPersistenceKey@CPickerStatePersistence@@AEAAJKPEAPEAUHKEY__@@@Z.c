/*
 * XREFs of ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1802CBF58
 * Callers:
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1802CB158 (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x1802CB250 (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z @ 0x1802CC12C (-_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x1803CCA00 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CPickerStatePersistence::_GetPersistenceKey(LPCWSTR *this, __int64 a2, HKEY *a3)
{
  signed int StateHandle; // ebx
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  HKEY v9; // rcx
  HKEY v10; // rcx
  HKEY v11; // rcx
  HKEY *phkResult; // [rsp+20h] [rbp-30h]
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  CallerIdentity *v15[3]; // [rsp+38h] [rbp-18h] BYREF
  HKEY v16; // [rsp+80h] [rbp+30h] BYREF
  HKEY v17; // [rsp+88h] [rbp+38h] BYREF

  v15[1] = (CallerIdentity *)-2LL;
  *a3 = 0LL;
  StateHandle = CPickerStatePersistence::_GetStateHandle((CPickerStatePersistence *)this, (void **)v15);
  if ( StateHandle >= 0 )
  {
    hKey = 0LL;
    StateHandle = CallerIdentity::GetStateRegKey(
                    v15[0],
                    0LL,
                    (const unsigned __int16 *)0x2001F,
                    (unsigned int)&hKey,
                    phkResult);
    if ( StateHandle >= 0 )
    {
      v17 = 0LL;
      v6 = RegOpenKeyExW(hKey, L"PersistedPickerData", 0, 0x20019u, &v17);
      StateHandle = v6;
      if ( v6 > 0 )
        StateHandle = (unsigned __int16)v6 | 0x80070000;
      if ( StateHandle >= 0 )
      {
        v16 = 0LL;
        v7 = RegOpenKeyExW(v17, this[1], 0, 0x20019u, &v16);
        StateHandle = v7;
        if ( v7 > 0 )
          StateHandle = (unsigned __int16)v7 | 0x80070000;
        if ( StateHandle >= 0 )
        {
          v8 = RegOpenKeyExW(v16, this[2], 0, 0x20019u, a3);
          StateHandle = v8;
          if ( v8 > 0 )
            StateHandle = (unsigned __int16)v8 | 0x80070000;
        }
        v9 = v16;
        v16 = 0LL;
        if ( v9 )
          RegCloseKey(v9);
      }
      v10 = v17;
      v17 = 0LL;
      if ( v10 )
        RegCloseKey(v10);
    }
    CloseState(v15[0]);
    v11 = hKey;
    hKey = 0LL;
    if ( v11 )
      RegCloseKey(v11);
  }
  return (unsigned int)StateHandle;
}
