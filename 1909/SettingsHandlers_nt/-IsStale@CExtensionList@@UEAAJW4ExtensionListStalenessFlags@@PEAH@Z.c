/*
 * XREFs of ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x1801EA6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x1800B79E0 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800D9410 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801E6F90 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x1801EBD94 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1801ED068 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1801ED350 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CExtensionList::IsStale(__int64 a1, char a2, int *a3)
{
  int v3; // ebx
  int v7; // ecx
  __int64 v8; // r9
  int v9; // edi
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  signed int v12; // esi
  DWORD v13; // edi
  LSTATUS v14; // eax
  LONG v15; // eax
  _FILETIME v16; // rcx
  LONG v17; // eax
  _FILETIME v18; // rcx
  _FILETIME ftLastWriteTime; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  FILETIME FileTime1; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchName; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+80h] [rbp-80h] BYREF
  IID v25; // [rsp+98h] [rbp-68h] BYREF
  WCHAR Name[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( (a2 & 1) == 0
    || ((int)CExtensionList::_GetLastExtensionCatalogWriteTime((CExtensionList *)a1, &FileTime1) < 0
      ? (v7 = *a3)
      : (v7 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 96)) != 0, *a3 = v7),
        !v7) )
  {
    if ( (a2 & 2) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 72);
      ftLastWriteTime = 0LL;
      memset(lpSubKey, 0, sizeof(lpSubKey));
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             lpSubKey,
             L"%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
             v8);
      if ( v9 >= 0 )
      {
        v10 = RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0x20019u, &hKey);
        v9 = v10;
        if ( v10 > 0 )
          v9 = (unsigned __int16)v10 | 0x80070000;
        if ( v9 < 0 )
        {
          if ( v9 == -2147024894 )
          {
            GetSystemTimeAsFileTime(&ftLastWriteTime);
            v9 = 0;
          }
        }
        else
        {
          v11 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
          v12 = v11;
          if ( v11 > 0 )
            v12 = (unsigned __int16)v11 | 0x80070000;
          v13 = 0;
          while ( v12 >= 0 )
          {
            cchName = 260;
            v14 = RegEnumKeyExW(hKey, v13, Name, &cchName, 0LL, 0LL, 0LL, (PFILETIME)&v25);
            v12 = v14;
            if ( v14 > 0 )
              v12 = (unsigned __int16)v14 | 0x80070000;
            if ( v12 >= 0 )
            {
              v15 = CompareFileTime((const FILETIME *)&v25, &ftLastWriteTime);
              v16 = ftLastWriteTime;
              if ( v15 > 0 )
                v16 = *(_FILETIME *)&v25.Data1;
              ftLastWriteTime = v16;
            }
            ++v13;
          }
          v9 = 0;
          if ( v12 != -2147024637 )
            v9 = v12;
          if ( v9 >= 0 )
          {
            GetSystemTimeAsFileTime(&FileTime1);
            v17 = CompareFileTime(&FileTime1, &ftLastWriteTime);
            v18 = ftLastWriteTime;
            if ( v17 < 0 )
              v18 = FileTime1;
            ftLastWriteTime = v18;
          }
          RegCloseKey(hKey);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(lpSubKey);
      if ( v9 >= 0 )
        *a3 = CompareFileTime(&ftLastWriteTime, (const FILETIME *)(a1 + 104)) != 0;
    }
    if ( !*a3 && (a2 & 4) != 0 && (int)UAGetLoggerIDByContractID(*(const unsigned __int16 **)(a1 + 72), &v25) >= 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&hKey);
      if ( StringFromCLSID(&v25, (LPOLESTR *)&hKey) >= 0
        && (int)_GetRegKeyLastWriteTime(
                  -2147483647LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
                  hKey,
                  0LL,
                  &FileTime1) >= 0 )
      {
        LOBYTE(v3) = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 112)) != 0;
        *a3 = v3;
      }
      CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&hKey);
    }
  }
  return 0LL;
}
