/*
 * XREFs of sub_1804BCFC4 @ 0x1804BCFC4
 * Callers:
 *     sub_1804B9680 @ 0x1804B9680 (sub_1804B9680.c)
 *     sub_1804BA120 @ 0x1804BA120 (sub_1804BA120.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1804BCFC4(LPCWSTR pszPath)
{
  BOOL v1; // edi
  const WCHAR *FileNameW; // rbx
  const WCHAR *v4; // rax

  v1 = 0;
  if ( pszPath && ::pszPath && GetTickCount() - dword_1806DBD30 < 0x7530 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    AcquireSRWLockShared(&stru_1806DBD68);
    v4 = PathFindFileNameW((LPCWSTR)::pszPath);
    v1 = lstrcmpiW(FileNameW, v4) == 0;
    ReleaseSRWLockShared(&stru_1806DBD68);
  }
  dword_1806DBD30 = GetTickCount();
  return v1;
}
