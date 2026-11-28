/*
 * XREFs of ?InRunDllProcess@@YAHXZ @ 0x1800AD784
 * Callers:
 *     ShellExecuteExW @ 0x180037290 (ShellExecuteExW.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 InRunDllProcess(void)
{
  unsigned int v0; // ecx
  PWSTR v1; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_18067B528;
  if ( dword_18067B528 == -1 )
  {
    dword_18067B528 = 0;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v1 = StrStrIW(Filename, L"rundll");
      v0 = dword_18067B528;
      if ( v1 )
        v0 = 1;
      dword_18067B528 = v0;
    }
    else
    {
      return (unsigned int)dword_18067B528;
    }
  }
  return v0;
}
