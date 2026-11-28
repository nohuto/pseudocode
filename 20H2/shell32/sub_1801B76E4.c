/*
 * XREFs of sub_1801B76E4 @ 0x1801B76E4
 * Callers:
 *     RegenerateUserEnvironment @ 0x1801B7FB0 (RegenerateUserEnvironment.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1801B8AFC @ 0x1801B8AFC (sub_1801B8AFC.c)
 */

DWORD __fastcall sub_1801B76E4(PWSTR *a1, const WCHAR *a2)
{
  DWORD result; // eax
  WCHAR Buffer[2056]; // [rsp+20h] [rbp-1028h] BYREF

  result = GetEnvironmentVariableW(a2, Buffer, 0x801u);
  if ( result )
    return sub_1801B8AFC(a1, a2, Buffer);
  return result;
}
