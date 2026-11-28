/*
 * XREFs of sub_180350EB8 @ 0x180350EB8
 * Callers:
 *     sub_180348F30 @ 0x180348F30 (sub_180348F30.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180350EB8(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = *a1;
  v4 = 520;
  return (*(unsigned int (__fastcall **)(__int64 *, const wchar_t *, const WCHAR *, __int64, int *))(v2 + 88))(
           a1,
           L"shell\\AutoRun",
           L"ShellExecute",
           a2,
           &v4) == 0
       ? 0x80004005
       : 0;
}
