/*
 * XREFs of sub_180061F78 @ 0x180061F78
 * Callers:
 *     sub_180061F04 @ 0x180061F04 (sub_180061F04.c)
 *     sub_18008630C @ 0x18008630C (sub_18008630C.c)
 * Callees:
 *     sub_180062088 @ 0x180062088 (sub_180062088.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180061F78(bool **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // eax
  __int64 v6; // rdx
  LPCWSTR lpSubKey; // [rsp+60h] [rbp-28h] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v2 = sub_180062088(&lpSubKey);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_18006CA9C(retaddr, 58LL, "onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h", (unsigned int)v2);
    return v3;
  }
  hKey = 0LL;
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20119u, &hKey);
  if ( v4 )
  {
    v6 = 61LL;
  }
  else
  {
    cSubKeys = 0;
    v4 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( !v4 )
    {
      **a1 = cSubKeys != 0;
      v3 = 0;
      goto LABEL_5;
    }
    v6 = 65LL;
  }
  v3 = sub_1801EF970(retaddr, v6, "onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h", v4);
LABEL_5:
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
