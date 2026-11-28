/*
 * XREFs of sub_1804F8D1C @ 0x1804F8D1C
 * Callers:
 *     sub_1804FAE70 @ 0x1804FAE70 (sub_1804FAE70.c)
 * Callees:
 *     sub_18002E810 @ 0x18002E810 (sub_18002E810.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F8D1C(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  unsigned int DriveNumberW; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  WCHAR v6; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 48) )
  {
    v2 = *(_QWORD *)(a1 + 368);
    if ( v2 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v2 + 40LL))(v2, 2147647488LL, &pszPath) >= 0 )
      {
        if ( PathIsUNCW(pszPath) )
        {
          v1 = 4;
        }
        else
        {
          DriveNumberW = PathGetDriveNumberW(pszPath);
          api_ms_win_shcore_path_l1_1_0_172(&v6, DriveNumberW);
          if ( (unsigned int)SHCORE_174(DriveNumberW) == 2 )
            v1 = 3;
          else
            v1 = 2 - sub_18002E810(&v6);
        }
        CoTaskMemFree((LPVOID)pszPath);
      }
    }
  }
  return v1;
}
