/*
 * XREFs of ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x18016CBAC
 * Callers:
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18016BC30 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 * Callees:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x18016C4C0 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 */

void __fastcall _DeleteUserChoice(HKEY__ *pszPath, const wchar_t *fIsProtected, bool fCleanupKey, bool hkUser)
{
  LSTATUS v6; // eax
  const wchar_t *v7; // rdx
  bool v8; // sf
  const wchar_t *v9; // rdx
  HKEY__ *hk; // [rsp+40h] [rbp+8h] BYREF

  hk = pszPath;
  v6 = RegOpenKeyExW(HKEY_CURRENT_USER, fIsProtected, 0, 2u, &hk);
  v8 = v6 < 0;
  if ( v6 > 0 )
    v8 = 1;
  if ( !v8 )
  {
    if ( fCleanupKey )
    {
      SHDeleteProtectedValue(hk, v7, L"ProgId", hkUser);
      SHDeleteProtectedValue(hk, v9, L"Hash", hkUser);
    }
    else if ( hkUser )
    {
      RegDeleteKeyW(hk, L"UserChoice");
    }
    else
    {
      SHDeleteValueW(hk, L"UserChoice", L"ProgId");
      SHDeleteValueW(hk, L"UserChoice", L"Hash");
    }
    RegCloseKey(hk);
  }
}
