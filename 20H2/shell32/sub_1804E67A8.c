/*
 * XREFs of sub_1804E67A8 @ 0x1804E67A8
 * Callers:
 *     sub_1804E6150 @ 0x1804E6150 (sub_1804E6150.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804E67A8(__int64 a1, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  LPDWORD pdwType; // [rsp+20h] [rbp-C8h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-A8h] BYREF
  WCHAR pvData[64]; // [rsp+50h] [rbp-98h] BYREF
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+0h]

  *a2 = 0LL;
  memset(pvData, 0, sizeof(pvData));
  pcbData[0] = 128;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"ImageIdentifier",
    0x20000002u,
    0LL,
    pvData,
    pcbData);
  v5 = -1LL;
  do
    ++v5;
  while ( pvData[v5] );
  v6 = sub_180062A10(v4, v3, pvData, v5, (__int64)pdwType, a2);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 1122, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v6);
  return v7;
}
