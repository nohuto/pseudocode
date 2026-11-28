/*
 * XREFs of sub_180226D3C @ 0x180226D3C
 * Callers:
 *     sub_18003EF00 @ 0x18003EF00 (sub_18003EF00.c)
 * Callees:
 *     sub_18003C3C8 @ 0x18003C3C8 (sub_18003C3C8.c)
 *     sub_18003EF00 @ 0x18003EF00 (sub_18003EF00.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180226D3C(__int64 a1)
{
  LSTATUS v2; // eax
  bool v3; // sf
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  hKey = 0LL;
  sub_18006321C(&hKey, 0LL);
  v2 = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v", 0, 0x20019u, &hKey);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( v3 )
  {
    v4 = sub_18003C3C8(a1);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 2245;
      goto LABEL_14;
    }
  }
  else if ( StrCmpICW(*(LPCWSTR *)(a1 + 48), L"http") )
  {
    if ( StrCmpICW(*(LPCWSTR *)(a1 + 48), L"https") )
    {
      v4 = sub_18003C3C8(a1);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 2240;
        goto LABEL_14;
      }
    }
    else
    {
      v4 = sub_18003EF00(a1, (__int64)L"AppX90nv6nhay5n6a98fnetv7tpk64pp35es", 0);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 2236;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v4 = sub_18003EF00(a1, (__int64)L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v", 0);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 2232;
LABEL_14:
      sub_18006CA9C(
        (int)retaddr,
        v6,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        v4);
      goto LABEL_16;
    }
  }
  v5 = 0;
LABEL_16:
  if ( hKey )
    RegCloseKey(hKey);
  return v5;
}
