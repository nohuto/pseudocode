/*
 * XREFs of ?_IsHistoryItem@@YA_NPEAUIShellItem2@@@Z @ 0x1801CBD80
 * Callers:
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x1801CC0CC (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131F8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _IsHistoryItem(struct IShellItem2 *a1)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  bool v2; // bl
  HRESULT (__stdcall *GetDisplayName)(IShellItem2 *, SIGDN, LPWSTR *); // rax
  const WCHAR *ExtensionW; // rax
  LSTATUS ValueW; // edx
  WCHAR v6; // cx
  signed int v7; // eax
  const WCHAR *FileNameW; // rax
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPCWSTR pszPath[3]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR String2[264]; // [rsp+68h] [rbp-A0h] BYREF

  lpVtbl = a1->lpVtbl;
  pszPath[0] = 0LL;
  v2 = 0;
  pszPath[1] = (LPCWSTR)-1LL;
  GetDisplayName = lpVtbl->GetDisplayName;
  pszPath[2] = (LPCWSTR)-1LL;
  if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPCWSTR *))GetDisplayName)(a1, 2147844096LL, pszPath) >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath[0]);
    if ( CompareStringOrdinal(ExtensionW, -1, L".accountpicture-ms", -1, 1) == 2 )
    {
      pcbData[0] = 520;
      v2 = 1;
      ValueW = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
                 L"SourceId",
                 2u,
                 0LL,
                 String2,
                 pcbData);
      if ( ValueW )
      {
        v6 = 0;
        String2[0] = 0;
      }
      else
      {
        v6 = String2[0];
      }
      v7 = (unsigned __int16)ValueW | 0x80070000;
      if ( ValueW <= 0 )
        v7 = ValueW;
      if ( v7 >= 0 && v6 && (int)StringCchCatW((unsigned __int16 *)String2, 260LL, (char *)L".accountpicture-ms") >= 0 )
      {
        FileNameW = PathFindFileNameW(pszPath[0]);
        v2 = CompareStringOrdinal(FileNameW, -1, String2, -1, 1) != 2;
      }
    }
  }
  if ( pszPath[0] )
    CoTaskMemFree((LPVOID)pszPath[0]);
  return v2;
}
