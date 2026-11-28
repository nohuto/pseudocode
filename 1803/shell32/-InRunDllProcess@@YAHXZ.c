/*
 * XREFs of ?InRunDllProcess@@YAHXZ @ 0x18009FE48
 * Callers:
 *     ShellExecuteExW @ 0x180057C50 (ShellExecuteExW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 InRunDllProcess(void)
{
  unsigned int v0; // ecx
  PWSTR v1; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_1805F9310;
  if ( dword_1805F9310 == -1 )
  {
    dword_1805F9310 = 0;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v1 = StrStrIW(Filename, L"rundll");
      v0 = dword_1805F9310;
      if ( v1 )
        v0 = 1;
      dword_1805F9310 = v0;
    }
    else
    {
      return (unsigned int)dword_1805F9310;
    }
  }
  return v0;
}
