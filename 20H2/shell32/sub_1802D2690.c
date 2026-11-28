/*
 * XREFs of sub_1802D2690 @ 0x1802D2690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180572B1C @ 0x180572B1C (sub_180572B1C.c)
 *     sub_180572BAC @ 0x180572BAC (sub_180572BAC.c)
 *     sub_180572CA0 @ 0x180572CA0 (sub_180572CA0.c)
 *     sub_180572EF0 @ 0x180572EF0 (sub_180572EF0.c)
 *     sub_1805730F8 @ 0x1805730F8 (sub_1805730F8.c)
 *     sub_180573204 @ 0x180573204 (sub_180573204.c)
 */

__int64 __fastcall sub_1802D2690(__int64 a1, __int64 a2, _DWORD *a3)
{
  NTSTATUS v4; // eax
  signed int v5; // eax
  signed int v6; // ebx
  NTSTATUS v7; // eax
  signed int v8; // eax
  __int64 v9; // rcx
  int v10; // edi
  unsigned int v11; // ebx
  signed int v12; // eax
  int v14; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0;
  v4 = sub_180572B1C();
  v5 = RtlNtStatusToDosError(v4);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    v7 = sub_180572CA0(&v14);
    v8 = RtlNtStatusToDosError(v7);
    v6 = v8;
    if ( v8 > 0 )
      v6 = (unsigned __int16)v8 | 0x80070000;
    if ( v6 >= 0 )
    {
      v10 = v14;
      if ( v14 )
      {
        hKey = 0LL;
        v14 = 0;
        if ( dword_1806DC140 )
        {
          v11 = sub_180573204(v9, &hKey);
          if ( v11 )
          {
            sub_180572EF0(
              1LL,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              v11,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
              292,
              L"_LockStore",
              &pszStart);
          }
          else
          {
            v11 = sub_1805730F8(hKey, &v14);
            if ( v11 )
              sub_180572EF0(
                1LL,
                L"(0x%08x) %ws:%u : %ws:%ws\n",
                v11,
                L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
                295,
                "_CheckForMDMEnforcement",
                &pszStart);
          }
          if ( hKey )
            RegCloseKey(hKey);
        }
        else
        {
          v11 = -1073283051;
          sub_180572EF0(
            1LL,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            3221684245LL,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            286,
            L"Not initialized",
            &pszStart);
        }
        v12 = RtlNtStatusToDosError(v11);
        v6 = v12;
        if ( v12 > 0 )
          v6 = (unsigned __int16)v12 | 0x80070000;
        if ( v6 >= 0 && v14 )
          v10 = 0;
        *a3 = v10;
      }
    }
    sub_180572BAC();
  }
  return (unsigned int)v6;
}
