/*
 * XREFs of MatchStandardNameEnumProc @ 0x1801DEAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetTimeZoneKey @ 0x1801DBA38 (GetTimeZoneKey.c)
 *     GetLocalizedName @ 0x1801DE69C (GetLocalizedName.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall MatchStandardNameEnumProc(char *a1, __int64 a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 cchCount2; // [rsp+28h] [rbp-80h]
  HKEY hKey; // [rsp+30h] [rbp-78h] BYREF
  WCHAR String1[32]; // [rsp+40h] [rbp-68h] BYREF

  v4 = 1;
  v5 = 0;
  if ( (int)GetTimeZoneKey(*(HKEY *)(a2 + 32), (const WCHAR *)a1, &hKey) >= 0 )
  {
    memset_0(String1, 0, sizeof(String1));
    LODWORD(cchCount2) = 32;
    if ( (int)GetLocalizedName(hKey, v6, L"MUI_Std", (const WCHAR *)L"Std", (unsigned __int16 *)String1, cchCount2) >= 0
      && CompareStringW(0x7Fu, 0, String1, -1, *(PCNZWCH *)(a2 + 24), -1) == 2 )
    {
      v4 = 0;
      LOBYTE(v5) = (int)StringCchCopyW(*(char **)(a2 + 8), *(int *)(a2 + 16), a1) >= 0;
      *(_DWORD *)a2 = v5;
    }
    RegCloseKey(hKey);
  }
  return v4;
}
