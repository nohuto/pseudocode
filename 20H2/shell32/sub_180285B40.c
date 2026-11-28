/*
 * XREFs of sub_180285B40 @ 0x180285B40
 * Callers:
 *     sub_180286984 @ 0x180286984 (sub_180286984.c)
 * Callees:
 *     sub_1800AFE1C @ 0x1800AFE1C (sub_1800AFE1C.c)
 *     sub_1800B7ADC @ 0x1800B7ADC (sub_1800B7ADC.c)
 *     sub_1800B9BD4 @ 0x1800B9BD4 (sub_1800B9BD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180284A60 @ 0x180284A60 (sub_180284A60.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180285B40(HKEY hKey, __int64 a2, const WCHAR *a3, int a4)
{
  unsigned int v7; // esi
  BOOL v8; // ebx
  HKEY hKeya; // [rsp+60h] [rbp-9h] BYREF
  DWORD cSubKeys; // [rsp+68h] [rbp-1h] BYREF
  DWORD cValues; // [rsp+6Ch] [rbp+3h] BYREF
  _OWORD v13[2]; // [rsp+70h] [rbp+7h] BYREF

  memset(v13, 0, sizeof(v13));
  v7 = sub_180284A60((__int64)v13, hKey);
  if ( !v7 )
  {
    sub_1800AFE1C((__int64)v13);
    v7 = SHDeleteValueW(hKey, L"UserChoice", a3);
    v8 = 1;
    if ( !a4 || RegOpenKeyExW(hKey, L"UserChoice", 0, 1u, &hKeya) )
      goto LABEL_9;
    if ( !RegQueryInfoKeyW(hKeya, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL)
      && !cSubKeys
      && !cValues )
    {
      v8 = RegDeleteKeyExW(hKey, L"UserChoice", 0, 0) != 0;
    }
    RegCloseKey(hKeya);
    if ( v8 )
LABEL_9:
      sub_1800B7ADC((__int64)v13);
  }
  sub_1800B9BD4((__int64)v13);
  return v7;
}
