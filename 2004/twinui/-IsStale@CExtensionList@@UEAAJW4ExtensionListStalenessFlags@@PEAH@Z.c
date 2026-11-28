/*
 * XREFs of ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x1803F20D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A17A0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x1803F2D14 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1803F33EC (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1803F375C (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExtensionList::IsStale(__int64 a1, char a2, int *a3)
{
  int v6; // ecx
  int v7; // ebx
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  signed int v10; // edi
  DWORD v11; // ebx
  LSTATUS v12; // eax
  LONG v13; // eax
  _FILETIME v14; // rcx
  LONG v15; // eax
  _FILETIME v16; // rcx
  void *v17; // rcx
  _FILETIME ftLastWriteTime; // [rsp+68h] [rbp-A0h] BYREF
  FILETIME FileTime1; // [rsp+70h] [rbp-98h] BYREF
  DWORD cchName[2]; // [rsp+78h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-88h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+88h] [rbp-80h] BYREF
  struct _GUID v24; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR Name[264]; // [rsp+B8h] [rbp-50h] BYREF

  lpSubKey[3] = (LPCWSTR)-2LL;
  *a3 = 0;
  if ( (a2 & 1) == 0
    || ((int)CExtensionList::_GetLastExtensionCatalogWriteTime((CExtensionList *)a1, &FileTime1) < 0
      ? (v6 = *a3)
      : (v6 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 96)) != 0, *a3 = v6),
        !v6) )
  {
    if ( (a2 & 2) != 0 )
    {
      ftLastWriteTime = 0LL;
      memset(lpSubKey, 0, 24);
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             lpSubKey,
             (__int64)L"%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             *(_QWORD *)(a1 + 72));
      if ( v7 >= 0 )
      {
        v8 = RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0x20019u, &hKey);
        v7 = v8;
        if ( v8 > 0 )
          v7 = (unsigned __int16)v8 | 0x80070000;
        if ( v7 < 0 )
        {
          if ( v7 == -2147024894 )
          {
            GetSystemTimeAsFileTime(&ftLastWriteTime);
            v7 = 0;
          }
        }
        else
        {
          v9 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
          v10 = v9;
          if ( v9 > 0 )
            v10 = (unsigned __int16)v9 | 0x80070000;
          v11 = 0;
          while ( v10 >= 0 )
          {
            cchName[0] = 260;
            v12 = RegEnumKeyExW(hKey, v11, Name, cchName, 0LL, 0LL, 0LL, (PFILETIME)&v24);
            v10 = v12;
            if ( v12 > 0 )
              v10 = (unsigned __int16)v12 | 0x80070000;
            if ( v10 >= 0 )
            {
              v13 = CompareFileTime((const FILETIME *)&v24, &ftLastWriteTime);
              v14 = ftLastWriteTime;
              if ( v13 > 0 )
                v14 = *(_FILETIME *)&v24.Data1;
              ftLastWriteTime = v14;
            }
            ++v11;
          }
          v7 = 0;
          if ( v10 != -2147024637 )
            v7 = v10;
          if ( v7 >= 0 )
          {
            GetSystemTimeAsFileTime(&FileTime1);
            v15 = CompareFileTime(&FileTime1, &ftLastWriteTime);
            v16 = ftLastWriteTime;
            if ( v15 < 0 )
              v16 = FileTime1;
            ftLastWriteTime = v16;
          }
          RegCloseKey(hKey);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
      if ( v7 >= 0 )
        *a3 = CompareFileTime(&ftLastWriteTime, (const FILETIME *)(a1 + 104)) != 0;
    }
    if ( !*a3 && (a2 & 4) != 0 && (int)UAGetLoggerIDByContractID(*(const unsigned __int16 **)(a1 + 72), &v24) >= 0 )
    {
      ftLastWriteTime = 0LL;
      if ( StringFromCLSID(&v24, (LPOLESTR *)&ftLastWriteTime) >= 0
        && (int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))_GetRegKeyLastWriteTime)(
                  -2147483647LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
                  ftLastWriteTime,
                  0LL,
                  &FileTime1) >= 0 )
      {
        *a3 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 112)) != 0;
      }
      v17 = (void *)ftLastWriteTime;
      ftLastWriteTime = 0LL;
      CoTaskMemFree(v17);
    }
  }
  return 0LL;
}
