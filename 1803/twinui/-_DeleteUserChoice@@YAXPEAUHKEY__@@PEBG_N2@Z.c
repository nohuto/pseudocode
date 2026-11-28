/*
 * XREFs of ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x1800A82D0
 * Callers:
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1800A6570 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 * Callees:
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x1800A7640 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 */

void __fastcall _DeleteUserChoice(HKEY a1, const WCHAR *a2, char a3, unsigned __int8 a4)
{
  LSTATUS v6; // eax
  const unsigned __int16 *v7; // rdx
  bool v8; // sf
  const unsigned __int16 *v9; // rdx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = a1;
  v6 = RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 2u, &hKey);
  v8 = v6 < 0;
  if ( v6 > 0 )
    v8 = 1;
  if ( !v8 )
  {
    if ( a3 )
    {
      SHDeleteProtectedValue(hKey, v7, L"ProgId", a4);
      SHDeleteProtectedValue(hKey, v9, L"Hash", a4);
    }
    else if ( a4 )
    {
      RegDeleteKeyW(hKey, L"UserChoice");
    }
    else
    {
      SHDeleteValueW(hKey, L"UserChoice", L"ProgId");
      SHDeleteValueW(hKey, L"UserChoice", L"Hash");
    }
    RegCloseKey(hKey);
  }
}
