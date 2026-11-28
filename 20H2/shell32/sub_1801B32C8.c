/*
 * XREFs of sub_1801B32C8 @ 0x1801B32C8
 * Callers:
 *     sub_1801B36DC @ 0x1801B36DC (sub_1801B36DC.c)
 * Callees:
 *     sub_18002B728 @ 0x18002B728 (sub_18002B728.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801B32C8(__int64 a1, __int64 a2, __int64 a3, int a4, _WORD *a5, unsigned int a6, __int64 a7)
{
  int v7; // ebx
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64, __int64, int, LPVOID *))(*(_QWORD *)a7 + 48LL))(
         a7,
         L".ShellClassInfo",
         a2,
         a3,
         a4,
         &pv);
  if ( v7 >= 0 )
  {
    v7 = sub_18002B728(a5, a6, (__int64)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
