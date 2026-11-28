/*
 * XREFs of sub_1802897F4 @ 0x1802897F4
 * Callers:
 *     sub_18028A0BC @ 0x18028A0BC (sub_18028A0BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802897F4(__int64 a1, __int64 a2)
{
  int (__fastcall ***v4)(_QWORD, void *, __int64 *); // rcx
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32);
  if ( v4 && (**v4)(v4, &unk_18062E858, &v7) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    if ( v5 >= 0 )
    {
      *(_DWORD *)(a1 + 56) = 0;
    }
    else if ( v5 != -2147023673 && v5 != -2144927744 )
    {
      ShellMessageBoxWrapW(hInstance, a2, 6437LL, 6438LL, 16);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 1LL;
}
