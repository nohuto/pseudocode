/*
 * XREFs of sub_1803F0EDC @ 0x1803F0EDC
 * Callers:
 *     sub_1803F1004 @ 0x1803F1004 (sub_1803F1004.c)
 * Callees:
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1803F0EDC()
{
  LSTATUS v0; // eax
  signed int v1; // ebx
  const WCHAR **v2; // rdi
  __int64 v3; // rsi
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  hKey = 0LL;
  sub_18006321C(&hKey, 0LL);
  v0 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
         0,
         0LL,
         0,
         3u,
         0LL,
         &hKey,
         0LL);
  v1 = v0;
  if ( v0 > 0 )
    v1 = (unsigned __int16)v0 | 0x80070000;
  if ( v1 >= 0 )
  {
    v2 = (const WCHAR **)off_1805D7BC0;
    v3 = 0LL;
    do
    {
      sub_1800C9634(hKey, 0LL, *v2++, 0);
      ++v3;
    }
    while ( v3 != (&unk_1805D82D8 >= (_UNKNOWN *)off_1805D7BC0 ? 0xE3 : 0) );
    v1 = 0;
  }
  else
  {
    sub_18006CA9C(
      (int)retaddr,
      190,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v1);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v1;
}
