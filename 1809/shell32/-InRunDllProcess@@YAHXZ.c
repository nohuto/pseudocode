/*
 * XREFs of ?InRunDllProcess@@YAHXZ @ 0x1800CAFC8
 * Callers:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 InRunDllProcess(void)
{
  unsigned int v0; // ecx
  PWSTR v1; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_180678304;
  if ( dword_180678304 == -1 )
  {
    dword_180678304 = 0;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v1 = StrStrIW(Filename, L"rundll");
      v0 = dword_180678304;
      if ( v1 )
        v0 = 1;
      dword_180678304 = v0;
    }
    else
    {
      return (unsigned int)dword_180678304;
    }
  }
  return v0;
}
