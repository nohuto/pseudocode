/*
 * XREFs of SHIsSystemFileEncryptable @ 0x180386BBC
 * Callers:
 *     SHEncryptFile @ 0x1803869A8 (SHEncryptFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall SHIsSystemFileEncryptable(LPCWSTR pszPath)
{
  BOOL v2; // edi
  DWORD FileAttributesW; // ebp
  LPWSTR FileNameW; // rax
  int v5; // esi
  const wchar_t **v6; // rbx
  const WCHAR *v7; // r14
  const wchar_t *v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h]

  v10 = 6;
  v9 = L"thumbs.db";
  v2 = 0;
  FileAttributesW = GetFileAttributesW(pszPath);
  FileNameW = PathFindFileNameW(pszPath);
  v5 = 0;
  v6 = &v9;
  v7 = FileNameW;
  do
  {
    if ( v2 )
      break;
    v2 = (FileAttributesW & (_DWORD)v6[1]) == *((_DWORD *)v6 + 2) && !StrCmpIW(v7, *v6);
    ++v5;
    v6 += 2;
  }
  while ( !v5 );
  return v2;
}
