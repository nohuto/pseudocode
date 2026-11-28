/*
 * XREFs of sub_180526B0C @ 0x180526B0C
 * Callers:
 *     sub_180062C04 @ 0x180062C04 (sub_180062C04.c)
 * Callees:
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180526B0C(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int Key; // eax
  HKEY hKey[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+288h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  wcscpy(SubKey, L"Software\\Classes\\");
  memset(&SubKey[18], 0, 0x1E4uLL);
  v2 = sub_18007B840(SubKey, 260LL, a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    hKey[0] = 0LL;
    sub_18006321C(hKey, 0LL);
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0, 0LL, hKey, 0LL);
    if ( Key )
      v3 = sub_1801EF970((int)retaddr, 46, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", Key);
    else
      v3 = 0;
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 44, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v2);
  }
  return v3;
}
