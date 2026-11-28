/*
 * XREFs of ?UdxRenameFile@TaihangCore@@YAXPEBG@Z @ 0x180255CC8
 * Callers:
 *     TaihangCore::UdxCreateFile @ 0x180255950 (TaihangCore--UdxCreateFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 */

void __fastcall TaihangCore::UdxRenameFile(const wchar_t *lpExistingFileName, const unsigned __int16 *a2)
{
  int i; // ebx
  __int64 v4; // [rsp+20h] [rbp-238h]
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  for ( i = 0; i < 20; ++i )
  {
    LODWORD(v4) = i;
    _snwprintf_s(Buffer, 0x106uLL, 0x105uLL, lpExistingFileName, v4);
    if ( GetFileAttributesW((LPCWSTR)Buffer) == -1 )
      break;
  }
  MoveFileExW((LPCWSTR)lpExistingFileName, (LPCWSTR)Buffer, 0);
}
