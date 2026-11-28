/*
 * XREFs of sub_14007C794 @ 0x14007C794
 * Callers:
 *     sub_14007C4C0 @ 0x14007C4C0 (sub_14007C4C0.c)
 * Callees:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 *     sub_140074B44 @ 0x140074B44 (sub_140074B44.c)
 *     sub_14007BC3C @ 0x14007BC3C (sub_14007BC3C.c)
 */

__int64 __fastcall sub_14007C794(PSID Sid, int a2)
{
  unsigned int v3; // ebx
  BYTE *lpData; // [rsp+20h] [rbp-30h]
  BYTE *lpDataa; // [rsp+20h] [rbp-30h]
  int Data; // [rsp+68h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+20h] BYREF
  LPCWSTR lpSubKey; // [rsp+78h] [rbp+28h] BYREF

  Data = a2;
  lpSubKey = 0LL;
  hKey = 0LL;
  sub_140074B44((void **)&lpSubKey);
  v3 = sub_14007BC3C(Sid, &lpSubKey);
  if ( v3 )
  {
    sub_140033950(
      1u,
      (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
      v3,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      545,
      L"GetUserStateKeyName",
      &pPassword);
  }
  else
  {
    v3 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0LL, 0, 3u, 0LL, &hKey, 0LL);
    if ( v3 )
    {
      LODWORD(lpData) = 557;
      sub_140033950(
        1u,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        v3,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        lpData,
        L"RegCreateKeyEx",
        &pPassword);
    }
    else
    {
      v3 = RegSetValueExW(hKey, L"DevicePasswordFailedAttempts", 0, 4u, (const BYTE *)&Data, 4u);
      if ( v3 )
      {
        LODWORD(lpDataa) = 567;
        sub_140033950(
          1u,
          (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
          v3,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          lpDataa,
          L"RegSetValueEx",
          &pPassword);
      }
      else
      {
        v3 = RegFlushKey(hKey);
        if ( v3 )
        {
          LODWORD(lpDataa) = 571;
          sub_140033950(
            1u,
            (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
            v3,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            lpDataa,
            L"RegFlushKey",
            &pPassword);
        }
        else
        {
          v3 = 0;
        }
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  sub_140074B44((void **)&lpSubKey);
  return v3;
}
