/*
 * XREFs of sub_1800E03E8 @ 0x1800E03E8
 * Callers:
 *     sub_1800E0320 @ 0x1800E0320 (sub_1800E0320.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

_BOOL8 __fastcall sub_1800E03E8(LPCWSTR pszStr2)
{
  BOOL v2; // ebx
  int *v4; // rcx
  int v5; // esi
  int v6; // ebp
  const WCHAR *v7; // rax

  if ( SHGetValueW(HKEY_CURRENT_USER, L"Control Panel\\don't load", pszStr2, 0LL, 0LL, 0LL)
    && SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\don't load",
         pszStr2,
         0LL,
         0LL,
         0LL) )
  {
    v2 = 0;
    AcquireSRWLockShared(&stru_1806D98A8);
    v4 = (int *)qword_1806D7888;
    if ( qword_1806D7888 )
    {
      v5 = *(_DWORD *)qword_1806D7888;
      v6 = 0;
      if ( *(int *)qword_1806D7888 > 0 )
      {
        while ( !v2 )
        {
          v7 = (const WCHAR *)sub_1800A7B40(v4, v6);
          v2 = StrCmpICW(v7, pszStr2) == 0;
          if ( ++v6 >= v5 )
            break;
          v4 = (int *)qword_1806D7888;
        }
      }
    }
    ReleaseSRWLockShared(&stru_1806D98A8);
  }
  else
  {
    return 1;
  }
  return v2;
}
