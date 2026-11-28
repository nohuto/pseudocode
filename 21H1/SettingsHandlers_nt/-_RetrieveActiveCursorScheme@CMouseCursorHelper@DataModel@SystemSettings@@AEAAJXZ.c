/*
 * XREFs of ?_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x1800680F0
 * Callers:
 *     ?OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180067A40 (-OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x180068978 (-CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_RetrieveActiveCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  LSTATUS v2; // eax
  SystemSettings::DataModel::CMouseCursorHelper *v3; // rcx
  LSTATUS Value; // ebx
  __int64 v5; // r15
  unsigned __int64 v6; // rsi
  __int64 v7; // r14
  char *v8; // rax
  BYTE Data[8]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pvData[104]; // [rsp+58h] [rbp-B0h] BYREF

  hKey = 0LL;
  v2 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", 0, 0x20019u, &hKey);
  *(_DWORD *)&Data[4] = 0;
  Value = v2;
  if ( v2 )
  {
    if ( v2 == 2 )
      SystemSettings::DataModel::CMouseCursorHelper::CreateAccessibilityKeyWithSecurityDescriptor(v3);
  }
  else
  {
    *(_DWORD *)Data = 4;
    Value = RegQueryValueExW(hKey, L"CursorType", 0LL, 0LL, &Data[4], (LPDWORD)Data);
  }
  if ( Value )
  {
    memset_0(pvData, 0, 0xC8uLL);
    *(_DWORD *)Data = 100;
    if ( !RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, pvData, (LPDWORD)Data) )
    {
      v5 = 0LL;
      v6 = 0LL;
      v7 = 0LL;
      while ( CompareStringOrdinal(
                *(LPCWCH *)((char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + v6 + 16),
                -1,
                pvData,
                -1,
                1) != 2 )
      {
        ++v5;
        v6 += 24LL;
        v7 = v5;
        if ( v6 >= 0x138 )
          goto LABEL_12;
      }
      *((_QWORD *)this + 21) = (char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + 24 * v7;
    }
LABEL_12:
    v8 = (char *)*((_QWORD *)this + 21);
  }
  else
  {
    v8 = (char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + 24 * *(unsigned int *)&Data[4];
    *((_QWORD *)this + 21) = v8;
  }
  if ( !v8 )
    *((_QWORD *)this + 21) = &SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
