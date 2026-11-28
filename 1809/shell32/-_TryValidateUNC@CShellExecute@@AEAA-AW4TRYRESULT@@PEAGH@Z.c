/*
 * XREFs of ?_TryValidateUNC@CShellExecute@@AEAA?AW4TRYRESULT@@PEAGH@Z @ 0x1800493CC
 * Callers:
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180047B34 (-ValidateAndResolveFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     SHValidateUNC @ 0x18023C8D0 (SHValidateUNC.c)
 */

__int64 __fastcall CShellExecute::_TryValidateUNC(__int64 a1, WCHAR *a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  DWORD LastError; // ebp

  v4 = 2;
  v5 = 0;
  if ( PathIsUNCW(a2)
    && (*(_DWORD *)(a1 + 80) & 0x40000000) == 0
    && !SHValidateUNC(*(HWND *)(a1 + 128), a2, *(_DWORD *)(a1 + 136)) )
  {
    v4 = 0;
    LastError = GetLastError();
    if ( LastError == 50 && PathIsUNCW(a2) && SHValidateUNC(*(HWND *)(a1 + 128), a2, 6u) )
    {
      v4 = 1;
      *(_DWORD *)(a1 + 188) = 1;
    }
    else
    {
      *(_DWORD *)(a1 + 160) = LastError;
      LOBYTE(v5) = LastError != 0;
      *(_DWORD *)(a1 + 200) = v5;
    }
  }
  return v4;
}
