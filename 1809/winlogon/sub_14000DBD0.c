/*
 * XREFs of sub_14000DBD0 @ 0x14000DBD0
 * Callers:
 *     sub_14000DAD4 @ 0x14000DAD4 (sub_14000DAD4.c)
 *     sub_140031FD4 @ 0x140031FD4 (sub_140031FD4.c)
 * Callees:
 *     sub_14000F74C @ 0x14000F74C (sub_14000F74C.c)
 *     sub_140033950 @ 0x140033950 (sub_140033950.c)
 *     sub_14007B344 @ 0x14007B344 (sub_14007B344.c)
 *     sub_14007D668 @ 0x14007D668 (sub_14007D668.c)
 */

__int64 __fastcall sub_14000DBD0(int a1, __int64 a2, __int64 a3, _DWORD *a4, _QWORD *a5)
{
  bool v7; // zf
  HKEY v9; // r12
  unsigned int v10; // ebp
  unsigned int v11; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-68h]
  HKEY hKey; // [rsp+48h] [rbp-40h] BYREF

  if ( a4 && a5 )
  {
    v7 = dword_1400AA368 == 0;
    *a4 = 0;
    *a5 = 0LL;
    if ( v7 )
    {
      sub_140033950(
        1LL,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        3221684245LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        331,
        L"Not initialized",
        &pPassword);
      return 3221684245LL;
    }
    else
    {
      hKey = 0LL;
      v9 = 0LL;
      v10 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\EAS\\Policies", 0, 0x20019u, &hKey);
      if ( v10 - 2 > 1 )
      {
        if ( (int)v10 > 0 )
          v10 = (unsigned __int16)v10 | 0xC0070000;
      }
      else
      {
        v10 = 0;
      }
      if ( v10 )
      {
        LODWORD(phkResult) = 42;
        sub_140033950(
          1LL,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v10,
          L"onecore\\ds\\security\\eas\\policyengine\\common.cpp",
          phkResult,
          L"RegOpenKeyEx",
          &pPassword);
        if ( hKey )
          RegCloseKey(hKey);
      }
      else
      {
        v9 = hKey;
        hKey = 0LL;
      }
      if ( v10 )
      {
        LODWORD(phkResult) = 337;
        sub_140033950(
          1LL,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v10,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
          phkResult,
          L"_LockStore",
          &pPassword);
      }
      else if ( a1 || a2 )
      {
        v11 = sub_14000F74C(v9);
        v10 = v11;
        if ( v11 )
        {
          LODWORD(phkResult) = 368;
          sub_140033950(
            1LL,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v11,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            phkResult,
            L"_ReadPolicies",
            &pPassword);
        }
        else
        {
          v10 = 0;
        }
      }
      else
      {
        v10 = -1073741584;
        LODWORD(phkResult) = 344;
        sub_140033950(
          1LL,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          3221225712LL,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
          phkResult,
          L"pSID is NULL",
          &pPassword);
      }
      if ( v9 )
        RegCloseKey(v9);
      return v10;
    }
  }
  else
  {
    sub_140033950(
      1LL,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      323,
      L"Null Arg(s)",
      &pPassword);
    return 3221225485LL;
  }
}
