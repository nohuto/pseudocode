/*
 * XREFs of ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x18015BEF0
 * Callers:
 *     ?_Initialize@CCHTQuickIMEData@@EEAAJXZ @ 0x18015C090 (-_Initialize@CCHTQuickIMEData@@EEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180159D94 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x18015A4CC (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18015A5A8 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 */

LSTATUS __fastcall CCHTIMEDataBase::_Initialize(CCHTIMEDataBase *this)
{
  LSTATUS result; // eax
  const WCHAR *v3; // rax
  const WCHAR *v4; // rax
  const WCHAR *v5; // rax
  __int64 v6; // rax
  const WCHAR *v7; // rax
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  unsigned int v10; // [rsp+30h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp+18h] BYREF

  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_WORD *)this + 6) = 256;
  *((_BYTE *)this + 14) = 1;
  result = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHT", &hKey);
  if ( result >= 0 )
  {
    v3 = (const WCHAR *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 24LL))(this);
    if ( _GetBoolValueInHKEY(hKey, v3, (bool *)&v10) >= 0 )
      *((_BYTE *)this + 12) = v10;
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 32LL))(this);
    if ( _GetBoolValueInHKEY(hKey, v4, (bool *)&v10) >= 0 )
      *((_BYTE *)this + 13) = v10;
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 40LL))(this);
    if ( _GetBoolValueInHKEY(hKey, v5, (bool *)&v10) >= 0 )
      *((_BYTE *)this + 14) = v10;
    v6 = *(_QWORD *)this;
    v10 = 0;
    v7 = (const WCHAR *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(v6 + 16))(this);
    if ( _GetDWORDValueInHKEY(hKey, v7, &v10) >= 0 )
    {
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          *((_DWORD *)this + 2) = 1;
        }
        else if ( v10 == 2 )
        {
          *((_DWORD *)this + 2) = 2;
        }
      }
      else
      {
        *((_DWORD *)this + 2) = 0;
      }
    }
    v8 = (const WCHAR *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 48LL))(this);
    if ( _GetDWORDValueInHKEY(hKey, v8, &v10) >= 0 )
    {
      if ( v10 == 1 )
      {
        *((_DWORD *)this + 4) = 1;
      }
      else if ( !v10 )
      {
        *((_DWORD *)this + 4) = 0;
      }
    }
    v9 = (const WCHAR *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 56LL))(this);
    if ( _GetDWORDValueInHKEY(hKey, v9, &v10) >= 0 )
    {
      if ( v10 )
      {
        switch ( v10 )
        {
          case 1u:
            *((_DWORD *)this + 5) = 1;
            break;
          case 2u:
            *((_DWORD *)this + 5) = 2;
            break;
          case 3u:
            *((_DWORD *)this + 5) = 3;
            break;
        }
      }
      else
      {
        *((_DWORD *)this + 5) = 0;
      }
    }
    RegCloseKey(hKey);
    return 0;
  }
  return result;
}
