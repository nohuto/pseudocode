/*
 * XREFs of sub_180030E00 @ 0x180030E00
 * Callers:
 *     sub_180030D00 @ 0x180030D00 (sub_180030D00.c)
 *     sub_1804C19A0 @ 0x1804C19A0 (sub_1804C19A0.c)
 *     sub_1804E7E5C @ 0x1804E7E5C (sub_1804E7E5C.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B9930 @ 0x1800B9930 (sub_1800B9930.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180030E00(int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  int v3; // eax
  unsigned int v5; // eax
  __int64 v6; // rsi
  _BYTE v7[4]; // [rsp+30h] [rbp-448h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-444h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-440h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-438h] BYREF
  _BYTE pvData[528]; // [rsp+250h] [rbp-228h] BYREF

  v1 = 0;
  v2 = a1;
  if ( (unsigned __int64)a1 >= 5 )
    return v1;
  v3 = dword_1806D68F4;
  if ( dword_1806D68F4 )
    goto LABEL_3;
  v7[0] = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v7);
  if ( !v7[0] )
  {
    v3 = 2;
    dword_1806D68F4 = 2;
LABEL_3:
    if ( v3 != 1 )
      return v1;
    goto LABEL_8;
  }
  dword_1806D68F4 = 1;
LABEL_8:
  pcbData = 520;
  v5 = sub_1800B9930();
  v6 = 2 * v2;
  sub_180056860(pszSubKey, 260LL, off_1805D3750[v6], v5);
  if ( !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, off_1805D3750[v6 + 1], &pdwType, pvData, &pcbData) )
    return 1;
  return v1;
}
