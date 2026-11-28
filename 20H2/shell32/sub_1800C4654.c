/*
 * XREFs of sub_1800C4654 @ 0x1800C4654
 * Callers:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1800C4654()
{
  unsigned int v0; // ecx
  PWSTR v1; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_1806D54F8;
  if ( dword_1806D54F8 == -1 )
  {
    dword_1806D54F8 = 0;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v1 = StrStrIW_0(Filename, L"rundll");
      v0 = dword_1806D54F8;
      if ( v1 )
        v0 = 1;
      dword_1806D54F8 = v0;
    }
    else
    {
      return (unsigned int)dword_1806D54F8;
    }
  }
  return v0;
}
