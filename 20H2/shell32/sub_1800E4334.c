/*
 * XREFs of sub_1800E4334 @ 0x1800E4334
 * Callers:
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800E4B0C @ 0x1800E4B0C (sub_1800E4B0C.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800E4334(int a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // edi
  HRESULT v7; // eax
  int v8; // ebx
  LPITEMIDLIST v9; // rcx
  LPITEMIDLIST v10; // rcx
  LPITEMIDLIST v11; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  WCHAR v13[2]; // [rsp+50h] [rbp-10h] BYREF
  int v14; // [rsp+54h] [rbp-Ch]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v4 = sub_1800E5400();
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C((int)retaddr, 906, (int)"shell\\shell32\\shellurl.cpp", v4);
    return v5;
  }
  else
  {
    if ( PathGetDriveNumberW((LPCWSTR)a2) == -1 || *(_WORD *)(a2 + 4) && *(_DWORD *)(a2 + 4) != 92 )
      return 2147942487LL;
    sub_180055790(v13, 4LL, a2);
    if ( !(_WORD)v14 )
      v14 = 92;
    ppidl = 0LL;
    v7 = SHGetSpecialFolderLocation_0(0LL, 0, &ppidl);
    v8 = v7;
    if ( v7 < 0 )
    {
      sub_18006CA9C((int)retaddr, 920, (int)"shell\\shell32\\shellurl.cpp", v7);
      v10 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v10);
      return (unsigned int)v8;
    }
    v8 = sub_1800E4B0C(a1, v13, ppidl, 0, 1);
    if ( v8 < 0 )
    {
      v9 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v9);
      return (unsigned int)v8;
    }
    v11 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v11);
    return 0LL;
  }
}
