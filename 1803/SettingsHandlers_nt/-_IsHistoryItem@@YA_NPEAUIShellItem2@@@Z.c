/*
 * XREFs of ?_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z @ 0x18020B47C
 * Callers:
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x18020B1D4 (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800DAED0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 */

_BOOL8 __fastcall _IsHistoryItem(struct IShellItem2 *a1)
{
  bool v2; // di
  struct IShellItem2Vtbl *lpVtbl; // rax
  const WCHAR *ExtensionW; // rax
  LSTATUS ValueW; // eax
  WCHAR v6; // cx
  bool v7; // sf
  WCHAR *v8; // rax
  __int64 v9; // rdx
  WCHAR *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  char *v13; // rbx
  WCHAR v14; // dx
  WCHAR *v15; // rax
  const WCHAR *FileNameW; // rax
  DWORD pcbData; // [rsp+40h] [rbp-248h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp-240h] BYREF
  __int64 v20; // [rsp+50h] [rbp-238h]
  __int64 v21; // [rsp+58h] [rbp-230h]
  WCHAR String2[264]; // [rsp+60h] [rbp-228h] BYREF

  pszPath = 0LL;
  v20 = 0LL;
  v2 = 0;
  v21 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  lpVtbl = a1->lpVtbl;
  v20 = -1LL;
  v21 = -1LL;
  if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPCWSTR *))lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &pszPath) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    if ( CompareStringOrdinal(ExtensionW, -1, L".accountpicture-ms", -1, 1) == 2 )
    {
      pcbData = 520;
      v2 = 1;
      ValueW = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
                 L"SourceId",
                 2u,
                 0LL,
                 String2,
                 &pcbData);
      if ( ValueW )
      {
        v6 = 0;
        String2[0] = 0;
      }
      else
      {
        v6 = String2[0];
      }
      v7 = ValueW < 0;
      if ( ValueW > 0 )
        v7 = 1;
      if ( !v7 && v6 )
      {
        v8 = String2;
        v9 = 260LL;
        do
        {
          if ( !*v8 )
            break;
          ++v8;
          --v9;
        }
        while ( v9 );
        if ( v9 )
        {
          v10 = &String2[260 - v9];
          v11 = v9;
          v12 = 2147483646LL;
          v13 = (char *)((char *)L".accountpicture-ms" - (char *)v10);
          do
          {
            if ( !v12 )
              break;
            v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
            if ( !v14 )
              break;
            *v10 = v14;
            --v12;
            ++v10;
            --v11;
          }
          while ( v11 );
          v15 = v10 - 1;
          if ( v11 )
            v15 = v10;
          *v15 = 0;
          if ( v11 )
          {
            FileNameW = PathFindFileNameW(pszPath);
            v2 = CompareStringOrdinal(FileNameW, -1, String2, -1, 1) != 2;
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&pszPath);
  return v2;
}
