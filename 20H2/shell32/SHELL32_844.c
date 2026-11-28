/*
 * XREFs of SHELL32_844 @ 0x180259490
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_830 @ 0x180201B70 (SHELL32_830.c)
 */

__int64 __fastcall SHELL32_844(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v6 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &ppv);
  if ( v6 >= 0 )
  {
    v6 = SHELL32_830(a1, (__int64)ppv, a2, a3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
