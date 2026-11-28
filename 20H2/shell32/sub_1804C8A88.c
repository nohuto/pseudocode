/*
 * XREFs of sub_1804C8A88 @ 0x1804C8A88
 * Callers:
 *     sub_1804C8B4C @ 0x1804C8B4C (sub_1804C8B4C.c)
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804C674C @ 0x1804C674C (sub_1804C674C.c)
 */

__int64 __fastcall sub_1804C8A88(__int64 a1, ACCESS_MASK a2)
{
  int v3; // ebx
  unsigned int DriveNumberW; // eax
  __int64 v5; // rdx
  DWORD v7; // [rsp+30h] [rbp-248h] BYREF
  WCHAR RootPathName[12]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-228h] BYREF

  v3 = sub_180049148(*(ITEMIDLIST **)(a1 + 72), 0x8000u, pszPath, 0x104u, 0LL);
  if ( v3 >= 0 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
    {
      api_ms_win_shcore_path_l1_1_0_172(RootPathName, DriveNumberW);
      if ( GetDriveTypeW(RootPathName) == 3 )
        return (unsigned int)sub_1804C674C(pszPath, v5, a2, &v7);
    }
  }
  return (unsigned int)v3;
}
