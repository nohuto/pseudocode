/*
 * XREFs of ?_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z @ 0x1801E0220
 * Callers:
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x1801DFF5C (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800D9410 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

bool __fastcall _IsHistoryItem(struct IShellItem2 *a1)
{
  bool v2; // di
  struct IShellItem2Vtbl *lpVtbl; // rax
  const WCHAR *ExtensionW; // rax
  LSTATUS ValueW; // eax
  WCHAR v6; // cx
  bool v7; // sf
  WCHAR *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  WCHAR *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  char *v14; // rbx
  WCHAR v15; // ax
  WCHAR *v16; // rax
  const WCHAR *FileNameW; // rax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  WCHAR String2[264]; // [rsp+60h] [rbp-A0h] BYREF

  pszPath = 0LL;
  v2 = 0;
  v21 = 0LL;
  v22 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  lpVtbl = a1->lpVtbl;
  v21 = -1LL;
  v22 = -1LL;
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
        v10 = v9 ? 260 - v9 : 0LL;
        if ( v9 )
        {
          v11 = &String2[v10];
          v12 = 260 - v10;
          if ( 260 != v10 )
          {
            v13 = 2147483646LL;
            v14 = (char *)((char *)L".accountpicture-ms" - (char *)v11);
            do
            {
              if ( !v13 )
                break;
              v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
              if ( !v15 )
                break;
              *v11 = v15;
              --v13;
              ++v11;
              --v12;
            }
            while ( v12 );
          }
          v16 = v11 - 1;
          if ( v12 )
            v16 = v11;
          *v16 = 0;
          if ( v12 )
          {
            FileNameW = PathFindFileNameW(pszPath);
            v2 = CompareStringOrdinal(FileNameW, -1, String2, -1, 1) != 2;
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&pszPath);
  return v2;
}
