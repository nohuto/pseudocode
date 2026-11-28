/*
 * XREFs of sub_1801BDFC0 @ 0x1801BDFC0
 * Callers:
 *     sub_1801BF640 @ 0x1801BF640 (sub_1801BF640.c)
 * Callees:
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801BDFC0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  __int64 *v2; // rdi
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64 *)(a1 + 64);
  v4 = -2147024882;
  if ( *(_QWORD *)(a1 + 64) || sub_1800E0648(v2, 8) )
  {
    v4 = (**a2)(a2, &stru_18060E120, &v6);
    if ( v4 >= 0 )
    {
      v4 = sub_1800FC7B4(v2, v6);
      if ( v4 < 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
