/*
 * XREFs of sub_14007BAB0 @ 0x14007BAB0
 * Callers:
 *     sub_14007B9D4 @ 0x14007B9D4 (sub_14007B9D4.c)
 * Callees:
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 *     sub_140074B44 @ 0x140074B44 (sub_140074B44.c)
 *     sub_140074B6C @ 0x140074B6C (sub_140074B6C.c)
 *     sub_14007BC3C @ 0x14007BC3C (sub_14007BC3C.c)
 */

__int64 __fastcall sub_14007BAB0(PSID Sid, _DWORD *a2)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ebx
  PHKEY phkResult; // [rsp+20h] [rbp-30h]
  PHKEY phkResulta; // [rsp+20h] [rbp-30h]
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-8h] BYREF
  int Data; // [rsp+78h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+80h] [rbp+30h] BYREF
  DWORD Type; // [rsp+88h] [rbp+38h] BYREF

  *a2 = 0;
  lpSubKey = 0LL;
  sub_140074B44((void **)&lpSubKey);
  v4 = sub_14007BC3C(Sid);
  v5 = v4;
  if ( !v4 )
  {
    hKey = 0LL;
    sub_140074B6C(&hKey);
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey);
    if ( v5 - 2 <= 1 )
      goto LABEL_11;
    if ( v5 )
    {
      LODWORD(phkResult) = 502;
      sub_140033950(
        1u,
        (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
        v5,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        phkResult,
        L"RegOpenKeyEx",
        &pPassword);
LABEL_13:
      sub_140074B6C(&hKey);
      goto LABEL_14;
    }
    Data = 0;
    Type = 0;
    cbData = 4;
    v5 = RegQueryValueExW(hKey, L"DevicePasswordFailedAttempts", 0LL, &Type, (LPBYTE)&Data, &cbData);
    if ( v5 - 2 <= 1 )
    {
LABEL_11:
      *a2 = 0;
    }
    else
    {
      if ( v5 )
      {
        LODWORD(phkResulta) = 524;
        sub_140033950(
          1u,
          (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
          v5,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          phkResulta,
          L"RegQueryValueEx",
          &pPassword);
        goto LABEL_13;
      }
      *a2 = Data;
    }
    v5 = 0;
    goto LABEL_13;
  }
  sub_140033950(
    1u,
    (__int64)L"(0x%08x) %ws:%u : %ws:%ws\n",
    v4,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    483,
    L"GetUserStateKeyName",
    &pPassword);
LABEL_14:
  sub_140074B44((void **)&lpSubKey);
  return v5;
}
