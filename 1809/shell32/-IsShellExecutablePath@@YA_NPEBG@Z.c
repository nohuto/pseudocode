/*
 * XREFs of ?IsShellExecutablePath@@YA_NPEBG@Z @ 0x1800B8FA4
 * Callers:
 *     IsProcessAnExplorer @ 0x1800B8F20 (IsProcessAnExplorer.c)
 *     IsOtherProcessAnExplorer @ 0x1801F3BB8 (IsOtherProcessAnExplorer.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

char __fastcall IsShellExecutablePath(LPCWCH lpString1)
{
  char *v2; // rbx
  _QWORD v4[3]; // [rsp+30h] [rbp-248h] BYREF
  char v5; // [rsp+48h] [rbp-230h] BYREF
  WCHAR String2[264]; // [rsp+50h] [rbp-228h] BYREF

  v4[0] = L"%SystemRoot%\\explorer.exe";
  v2 = (char *)v4;
  v4[1] = L"%SystemRoot%\\ppishell.exe";
  v4[2] = L"%SystemRoot%\\system32\rdpinit.exe";
  do
  {
    if ( (unsigned int)SHExpandEnvironmentStringsW(*(_QWORD *)v2, String2, 260LL)
      && CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
    {
      return 1;
    }
    v2 += 8;
  }
  while ( v2 != &v5 );
  return 0;
}
