/*
 * XREFs of ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x1800A7640
 * Callers:
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x1800A82D0 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800359C8 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x1800A6B2C (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x1800A7F88 (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
 */

__int64 __fastcall SHDeleteProtectedValue(HKEY hKey, const unsigned __int16 *a2, const WCHAR *a3, int a4)
{
  unsigned __int32 Key; // ebx
  LSTATUS v8; // eax
  BOOL v9; // edi
  DWORD cValues; // [rsp+68h] [rbp+17h] BYREF
  HKEY hKeya; // [rsp+70h] [rbp+1Fh] BYREF
  HKEY phkResult[2]; // [rsp+78h] [rbp+27h] BYREF
  __int128 v14; // [rsp+88h] [rbp+37h]
  const unsigned __int16 *cSubKeys; // [rsp+C0h] [rbp+6Fh] BYREF

  cSubKeys = a2;
  *(_OWORD *)phkResult = 0LL;
  v14 = 0LL;
  if ( SHQueryToken<_TOKEN_USER>(hKey, (int)a2, (DWORD)a3, phkResult) >= 0 )
  {
    Key = RegCreateKeyExW(hKey, L"UserChoice", 0, 0LL, 0, 0x60000u, 0LL, &phkResult[1], 0LL);
    if ( !Key )
    {
      CShellProtectedRegLock::Unlock((CShellProtectedRegLock *)phkResult);
      v8 = SHDeleteValueW(hKey, L"UserChoice", a3);
      v9 = 1;
      Key = v8;
      if ( !a4 || RegOpenKeyExW(hKey, L"UserChoice", 0, 1u, &hKeya) )
        goto LABEL_11;
      if ( !RegQueryInfoKeyW(hKeya, 0LL, 0LL, 0LL, (LPDWORD)&cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL)
        && !(_DWORD)cSubKeys
        && !cValues )
      {
        v9 = RegDeleteKeyExW(hKey, L"UserChoice", 0, 0) != 0;
      }
      RegCloseKey(hKeya);
      if ( v9 )
LABEL_11:
        CShellProtectedRegLock::Lock((CShellProtectedRegLock *)phkResult);
    }
  }
  else
  {
    Key = 8;
  }
  if ( phkResult[1] )
    RegCloseKey(phkResult[1]);
  LocalFree(phkResult[0]);
  LocalFree(*((HLOCAL *)&v14 + 1));
  return Key;
}
