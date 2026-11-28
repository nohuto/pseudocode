/*
 * XREFs of ?_Initialize@CCHTQuickIMEData@@EEAAJXZ @ 0x18015C090
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?SetHKSCSEnabled@CCHTIMEDataBase@@QEAAJ_N@Z @ 0x18015789C (-SetHKSCSEnabled@CCHTIMEDataBase@@QEAAJ_N@Z.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180159D94 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x18015A4CC (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x18015BEF0 (-_Initialize@CCHTIMEDataBase@@MEAAJXZ.c)
 */

__int64 __fastcall CCHTQuickIMEData::_Initialize(CCHTQuickIMEData *this)
{
  LSTATUS BoolValueInHKEY; // ebx
  char v3; // si
  const WCHAR *v4; // rax
  bool v5; // al
  bool v7; // [rsp+38h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+40h] [rbp+18h] BYREF

  BoolValueInHKEY = CCHTIMEDataBase::_Initialize(this);
  if ( BoolValueInHKEY >= 0 )
  {
    v3 = 1;
    v7 = 1;
    BoolValueInHKEY = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHT", &hKey);
    if ( BoolValueInHKEY >= 0 )
    {
      v4 = (const WCHAR *)(*(__int64 (__fastcall **)(CCHTQuickIMEData *))(*(_QWORD *)this + 24LL))(this);
      BoolValueInHKEY = _GetBoolValueInHKEY(hKey, v4, &v7);
      v5 = v7;
      if ( BoolValueInHKEY )
        v5 = 1;
      v3 = v5;
      RegCloseKey(hKey);
    }
    CCHTIMEDataBase::SetHKSCSEnabled(this, v3);
  }
  return (unsigned int)BoolValueInHKEY;
}
