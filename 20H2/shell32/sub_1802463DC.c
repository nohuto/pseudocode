/*
 * XREFs of sub_1802463DC @ 0x1802463DC
 * Callers:
 *     sub_180394A10 @ 0x180394A10 (sub_180394A10.c)
 *     sub_1803AF5B0 @ 0x1803AF5B0 (sub_1803AF5B0.c)
 *     sub_180494610 @ 0x180494610 (sub_180494610.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802463DC(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, _DWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 )
    *a3 = 0;
  v5 = 0;
  if ( a1 )
  {
    v7 = 0LL;
    v5 = (**a1)(a1, &unk_18060E6B0, &v7);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v7 + 24LL))(v7, a2, a3);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
