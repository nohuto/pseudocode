/*
 * XREFs of ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180387DE8
 * Callers:
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180386FA8 (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x1803870AC (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x18007D1C0 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z @ 0x180387FE0 (-_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPickerStatePersistence::_GetPersistenceKey(
        CPickerStatePersistence *this,
        unsigned int phKey,
        HKEY__ **regsam)
{
  int StateHandle; // ebx
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  HKEY__ *obj; // rcx
  HKEY__ *v10; // rcx
  HKEY__ *v11; // rcx
  CAutoHandle<HKEY__ *> shKeyBase; // [rsp+30h] [rbp-20h] BYREF
  void *hState[3]; // [rsp+38h] [rbp-18h] BYREF
  CAutoHandle<HKEY__ *> shKeyAppBase; // [rsp+80h] [rbp+30h] BYREF
  CAutoHandle<HKEY__ *> shKeyPickerBase; // [rsp+88h] [rbp+38h] BYREF

  hState[1] = (void *)-2LL;
  *regsam = 0LL;
  StateHandle = CPickerStatePersistence::_GetStateHandle(this, hState);
  if ( StateHandle >= 0 )
  {
    shKeyBase._obj = 0LL;
    StateHandle = CallerIdentity::GetStateRegKey(hState[0], 0LL, 0x2001Fu, &shKeyBase._obj);
    if ( StateHandle >= 0 )
    {
      shKeyPickerBase._obj = 0LL;
      v6 = RegOpenKeyExW(shKeyBase._obj, L"PersistedPickerData", 0, 0x20019u, &shKeyPickerBase._obj);
      StateHandle = v6;
      if ( v6 > 0 )
        StateHandle = (unsigned __int16)v6 | 0x80070000;
      if ( StateHandle >= 0 )
      {
        shKeyAppBase._obj = 0LL;
        v7 = RegOpenKeyExW(shKeyPickerBase._obj, this->_spszAppId._psz, 0, 0x20019u, &shKeyAppBase._obj);
        StateHandle = v7;
        if ( v7 > 0 )
          StateHandle = (unsigned __int16)v7 | 0x80070000;
        if ( StateHandle >= 0 )
        {
          v8 = RegOpenKeyExW(shKeyAppBase._obj, this->_spszSettingsIdentifier._psz, 0, 0x20019u, regsam);
          StateHandle = v8;
          if ( v8 > 0 )
            StateHandle = (unsigned __int16)v8 | 0x80070000;
        }
        obj = shKeyAppBase._obj;
        shKeyAppBase._obj = 0LL;
        if ( obj )
          RegCloseKey(obj);
      }
      v10 = shKeyPickerBase._obj;
      shKeyPickerBase._obj = 0LL;
      if ( v10 )
        RegCloseKey(v10);
    }
    CloseState(hState[0]);
    v11 = shKeyBase._obj;
    shKeyBase._obj = 0LL;
    if ( v11 )
      RegCloseKey(v11);
  }
  return (unsigned int)StateHandle;
}
