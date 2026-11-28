/*
 * XREFs of sub_18023E5EC @ 0x18023E5EC
 * Callers:
 *     sub_180240810 @ 0x180240810 (sub_180240810.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802426D0 @ 0x1802426D0 (sub_1802426D0.c)
 */

__int64 __fastcall sub_18023E5EC(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( a2 )
    v3 = sub_1802426D0(a2, &v5);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    v3 = -2147024882;
    if ( *(_QWORD *)(a1 + 152) || sub_1800E0648((_QWORD *)(a1 + 152), 8) )
    {
      v3 = sub_1800FC7B4((__int64 *)(a1 + 152), v5);
      if ( v3 >= 0 && v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    sub_180071A98(&v5);
  }
  return (unsigned int)v3;
}
